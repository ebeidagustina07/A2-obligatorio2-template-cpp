#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;

int* ordenar(int* izq, int nIzq, int* der, int nDer, long long &cantRemontadas) {
    int* res = new int[nIzq + nDer];

    int m = 0;
    for(int t = 0; t < nIzq; t++){
        while(m < nDer && izq[t] > 2 * der[m]){
            m++;
        }
        cantRemontadas += m;
    }

    int i = 0, j = 0, k = 0;
    while (i < nIzq && j < nDer) {
        if (izq[i] < der[j]) {
        res[k++] = izq[i++];
        } 
        else {
        res[k++] = der[j++];
        }
    }

    while (i < nIzq) {
        res[k++] = izq[i++];
    }

    while (j < nDer) {
        res[k++] = der[j++];
    }

    return res;
}

int* mergeSort(int* valores, int inicio, int fin, long long &cantRemontadas) {
    if (inicio == fin) {
        int* res = new int[1];
        res[0] = valores[inicio];
        return res;
    }

    int mitad = (inicio + fin) / 2;

    int* izq = mergeSort(valores, inicio, mitad, cantRemontadas);
    int* der = mergeSort(valores, mitad + 1, fin, cantRemontadas);

    int nIzq = mitad - inicio + 1;
    int nDer = fin - mitad;
    int* ord = ordenar(izq, nIzq, der, nDer, cantRemontadas);
    delete[] der;
    delete[] izq;
    return ord;
}

int main()
{
    int n;
    cin >> n;

    int num;
    int* valores = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> num;
        valores[i] = num;
    }
    
    long long cantRemontadas = 0;
    int* merge = mergeSort(valores, 0, n-1, cantRemontadas); 
    cout << cantRemontadas << endl;

    delete[] valores; 
    delete[] merge; 
}