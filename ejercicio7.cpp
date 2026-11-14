#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;

int* ordenar(int* izq, int* der) {
    int n1 = sizeof(izq) / sizeof(izq[0]);
    int n2 = sizeof(der) / sizeof(der[0]);
    int* res = new int[n1 + n2];

    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (izq[i] < der[j]) {
        res[k++] = izq[i++];
        } 
        else {
        res[k++] = der[j++];
        }
    }

    while (i < n1) {
        res[k++] = izq[i++];
    }

    while (j < n2) {
        res[k++] = der[j++];
    }

    return res;
}

int* mergeSort(int* valores, int inicio, int fin) {
  if (inicio == fin) {
    int* res = new int[1];
    res[0] = valores[inicio];
    return res;
  }

  int mitad = (inicio + fin) / 2;

  int* izq = mergeSort(valores, inicio, mitad);
  int* der = mergeSort(valores, mitad + 1, fin);

  return ordenar(izq, der);
}

int main()
{
    
        
}