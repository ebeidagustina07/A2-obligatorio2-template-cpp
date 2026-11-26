#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;

bool esSolucion(int posLetraActual, int cantLetras){
    return posLetraActual == cantLetras;
}

void imprimirSolucion(bool haySolucion, long long* mejorSolucion, int cantSum){
    if (!haySolucion) cout << "imposible" << endl;
    else {
        for (int i = 0; i < cantSum; i++){
            if (i > 0) cout << " + ";
            cout << mejorSolucion[i];
        }
        cout << " = " << mejorSolucion[cantSum] << endl;
    }
}

bool puedoAplicarMovimiento(char letra, int digito, bool* usados, bool* noPuedeSerCero){
    if ((noPuedeSerCero[letra - 'A'] && digito == 0) || usados[digito]) return false;
    return true;
}

void aplicarMovimiento(char letra, int digito, int* valorLetra, bool* usados){
    valorLetra[letra - 'A'] = digito;
    usados[digito] = true;
}

void deshacerMovimiento(char letra, int digito, int* valorLetra, bool* usados){
    valorLetra[letra - 'A'] = -1;
    usados[digito] = false;
}

bool esMejorSolucion(long long* nueva, long long* mejorSolucion, bool haySolucion, int cantSum){
    if (!haySolucion || nueva[cantSum] < mejorSolucion[cantSum]) return true;
    if (nueva[cantSum] > mejorSolucion[cantSum]) return false;

    for (int i = 0; i < cantSum; i++){
        if (nueva[i] < mejorSolucion[i]) return true;
        if (nueva[i] > mejorSolucion[i]) return false;
    }
    return false;
}

void clonarSolucion(long long* nueva, long long* mejorSolucion, int cantSum){
    for (int i = 0; i < cantSum + 1; i++){
        mejorSolucion[i] = nueva[i];
    }
}

bool puedoPodar(string* acertijo, int cantSum, int* valorLetra){
    int acarreo = 0;
    for (int c = 0; c < acertijo[cantSum].length(); c++){
        int suma = acarreo;
        for (int s = 0; s < cantSum; s++){
            if (acertijo[s].length() > c){
                int pos = acertijo[s].length() - 1 - c;
                int valor = valorLetra[acertijo[s][pos] - 'A'];
                if (valor == -1){
                    return false;
                }
                suma += valor;   
            }
        }
        int posRes = acertijo[cantSum].length() - 1 - c;
        int valorRes = valorLetra[acertijo[cantSum][posRes] - 'A'];
        if (valorRes == -1){
            return false;
        }
        if (suma % 10 != valorRes){
            return true;
        }
        acarreo = suma / 10;
    }
    return false;
}

void backtracking(char* orden, int posLetraActual, int cantLetras, string* acertijo, int cantSum, int* valorLetra, bool* usados, bool* noPuedeSerCero, long long* mejorSolucion, bool& haySolucion){
    if (!puedoPodar(acertijo, cantSum, valorLetra)){
        if (esSolucion(posLetraActual, cantLetras)){
            long long nueva[6];
            long long suma = 0;
            for (int p = 0; p <= cantSum; p++){
                nueva[p] = 0;
                for (int j = 0; j < acertijo[p].length(); j++){
                    int valor = valorLetra[acertijo[p][j] - 'A'];
                    nueva[p] = nueva[p] * 10 + valor;
                }
                if (p < cantSum) suma += nueva[p];
            }
            if (suma == nueva[cantSum] && esMejorSolucion(nueva, mejorSolucion, haySolucion, cantSum)){
                clonarSolucion(nueva, mejorSolucion, cantSum);
                haySolucion = true;
            }
        }
        else {
            char letra = orden[posLetraActual];
            for (int d = 0; d <= 9; d++){
                if (puedoAplicarMovimiento(letra, d, usados, noPuedeSerCero)){
                    aplicarMovimiento(letra, d, valorLetra, usados);
                    backtracking(orden, posLetraActual + 1, cantLetras, acertijo, cantSum, valorLetra, usados, noPuedeSerCero, mejorSolucion, haySolucion);
                    deshacerMovimiento(letra, d, valorLetra, usados);
                }
            }
        }
    }
}

void armarOrden(char* orden, int& cantLetras, string* acertijo, int cantSum) {

    bool* insertada = new bool[26]();

    int maxLargo = 0;

    for (int i = 0; i < cantSum + 1; i++) {
        if (acertijo[i].length() > maxLargo)
            maxLargo = acertijo[i].length();
    }

    for (int c = 0; c < maxLargo; c++) {
        for (int i = 0; i < cantSum + 1; i++) {

            if (acertijo[i].length() > c) {

                int pos = acertijo[i].length() - 1 - c;
                char letra = acertijo[i][pos];

                if (!insertada[letra - 'A']) {
                    orden[cantLetras] = letra;
                    insertada[letra - 'A'] = true;
                    cantLetras++;
                }
            }
        }
    }

    delete[] insertada;
}

int main()
{
    int cantA;
    cin >> cantA;

    for (int i = 0; i < cantA; i++){
        int cantSum;
        cin >> cantSum;

        string* acertijo = new string[cantSum + 1];
        int* valorLetra = new int[26];
        for (int k = 0; k < 26; k++) 
            valorLetra[k] = -1;
        
        bool* usados = new bool[10]();
        bool* noPuedeSerCero = new bool[26]();
        long long* mejorSolucion = new long long[cantSum + 1];
        bool haySolucion = false;
        char* orden = new char[10];
        int cantLetras = 0;

        for (int j = 0; j < cantSum + 1; j++){
            cin >> acertijo[j];
            if (acertijo[j].length() > 1)
                noPuedeSerCero[acertijo[j][0] - 'A'] = true;
        }

        armarOrden(orden, cantLetras, acertijo, cantSum);

        backtracking(orden, 0, cantLetras, acertijo, cantSum, valorLetra, usados, noPuedeSerCero, mejorSolucion, haySolucion);

        imprimirSolucion(haySolucion, mejorSolucion, cantSum);
        
        delete[] acertijo;
        delete[] valorLetra;
        delete[] usados;
        delete[] noPuedeSerCero;
        delete[] mejorSolucion;
        delete[] orden;
    }
}