#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;

int cantR;
int* hicimosGol;
int* likes;

int*** memo;

int maxLikes(int rondaActual, int ventaja, bool bailoAntes){
    if (rondaActual == cantR) return 0;
    if (memo[rondaActual][ventaja][bailoAntes] != -1) return memo[rondaActual][ventaja][bailoAntes];

    int ventajaAntes = ventaja + hicimosGol[rondaActual];

    int noBaila = maxLikes(rondaActual + 1, ventajaAntes, false);
    int baila = -1;

    if (ventajaAntes > 0){
        int cantLikes = likes[rondaActual];
        if (bailoAntes) cantLikes = cantLikes / 2;
        baila = cantLikes + maxLikes(rondaActual + 1, ventajaAntes - 1, true);
    }

    if (baila > noBaila){
        memo[rondaActual][ventaja][bailoAntes] = baila;
        return baila;
    }
    memo[rondaActual][ventaja][bailoAntes] = noBaila;
    return noBaila;
}

int main()
{
    cin >> cantR;

    hicimosGol = new int[cantR];
    for (int i = 0; i < cantR; i++){
        cin >> hicimosGol[i];
    }

    likes = new int[cantR];
    for (int i = 0; i < cantR; i++){
        cin >> likes[i];
    }

    memo = new int**[cantR + 1];
    for (int ronda = 0; ronda <= cantR; ronda++){
        memo[ronda] = new int*[cantR + 1];
        for (int dif = 0; dif <= cantR; dif++){
            memo[ronda][dif] = new int[2];
            memo[ronda][dif][0] = memo[ronda][dif][1] = -1;
        }
    }

    int resultado = maxLikes(0, 0, false);

    cout << resultado << endl;

    for (int ronda = 0; ronda <= cantR; ronda++){
        for (int dif = 0; dif <= cantR; dif++){
            delete[] memo[ronda][dif];
        }
        delete[] memo[ronda];
    }

    delete[] memo;

    delete[] hicimosGol;
    delete[] likes;
}