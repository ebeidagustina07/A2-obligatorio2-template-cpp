#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;

int main()
{
    int n;
    cin >> n;

    int num;
    int* cantPorValor = new int[1001]();
    for (int i = 0; i < n; i++) {
        cin >> num;
        cantPorValor[num]++;
    }

    int tam;

    if (n % 2 == 0) 
        tam = n + 1;
    else 
        tam = n;

    int* res = new int[tam];

    for (int i = 0; i < tam; i++)
        res[i] = -1;

    int posI = 0;
    int posF = tam-1;

    for (int i = 1000; i >= 0; i--) {
        if (cantPorValor[i] > 0) {
            int veces = cantPorValor[i]/2;
            if (res[tam/2] == -1 && cantPorValor[i]%2 != 0) {
                res[tam/2] = i;
            }
            for (int j = 1; j <= veces; j++) {
                res[posI] = res[posF] = i;
                posI++;
                posF--;
            }
        }  
    }

    bool imprimi = false;
    for (int i = 0; i < tam; i++) {
        if (res[i] != -1) {
            if (imprimi) cout << " ";
            cout << res[i];
            imprimi = true;
        }
    }
    cout << endl;   

    delete[] cantPorValor;
    delete[] res;
}