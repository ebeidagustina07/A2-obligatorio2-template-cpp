#include <cassert>
#include <string>
#include <iostream>
#include <limits>

using namespace std;


int main()
{
    int cantP;
    int pesoH;
    cin >> cantP;
    cin >> pesoH;
    
    int cant0, cant1, cant2, cant3;

    cin >> cant0;
    cin >> cant1;
    cin >> cant2;
    cin >> cant3;

    int* peso = new int [cantP + 1];
    int* sat = new int [cantP + 1];
    int* cat = new int [cantP + 1];

    for (int n = 1; n <= cantP; n++){
        cin >> peso[n];
        cin >> sat[n];
        cin >> cat[n];
    }

    int****** heladera = new int***** [cantP + 1];
    for(int i = 0; i <= cantP; i++){
        heladera[i] = new int****[pesoH + 1]();
        for(int j = 0; j <= pesoH; j++){
            heladera[i][j] = new int***[cant0 + 1]();
            for(int k = 0; k <= cant0; k++){
                heladera[i][j][k] = new int**[cant1 + 1]();
                for(int l = 0; l <= cant1; l++){
                    heladera[i][j][k][l] = new int*[cant2 + 1]();
                    for(int m = 0; m <= cant2; m++){
                        heladera[i][j][k][l][m] = new int [cant3 + 1]();
                    }
                }
            }
        } 
    }

    for(int prod = 1; prod <= cantP; prod++){
        for(int pesoDisp = 0; pesoDisp <= pesoH; pesoDisp++){
            for(int ach = 0; ach <= cant0; ach++){
                for(int cor = 0; cor <= cant1; cor++){
                    for(int beb = 0; beb <= cant2; beb++){
                        for(int veg = 0; veg <= cant3; veg++){
                            int noLlevar = heladera[prod - 1][pesoDisp][ach][cor][beb][veg];
                            int llevar = -1;
                            bool tengoPeso = peso[prod] <= pesoDisp;
                            if (tengoPeso){
                                if (cat[prod] == 0 && ach > 0){
                                    llevar = heladera[prod - 1][pesoDisp - peso[prod]][ach - 1][cor][beb][veg] + sat[prod];
                                }
                                else if (cat[prod] == 1 && cor > 0){
                                    llevar = heladera[prod - 1][pesoDisp - peso[prod]][ach][cor - 1][beb][veg] + sat[prod];
                                }
                                else if (cat[prod] == 2 && beb > 0){
                                    llevar = heladera[prod - 1][pesoDisp - peso[prod]][ach][cor][beb - 1][veg] + sat[prod];
                                }
                                else if (cat[prod] == 3 && veg > 0){
                                    llevar = heladera[prod - 1][pesoDisp - peso[prod]][ach][cor][beb][veg - 1] + sat[prod];
                                }
                            }
                            if (llevar > noLlevar)
                                heladera[prod][pesoDisp][ach][cor][beb][veg] = llevar;
                            else
                                heladera[prod][pesoDisp][ach][cor][beb][veg] = noLlevar;   
                        }
                    }
                }
            }
        }
    }

    cout << heladera[cantP][pesoH][cant0][cant1][cant2][cant3] << endl;

    for(int i = 0; i <= cantP; i++){
        for(int j = 0; j <= pesoH; j++){  
            for(int k = 0; k <= cant0; k++){
                for(int l = 0; l <= cant1; l++){
                    for(int m = 0; m <= cant2; m++){
                        delete[] heladera[i][j][k][l][m];
                    }
                    delete[] heladera[i][j][k][l];
                }
                delete[] heladera[i][j][k];
            }
            delete[] heladera[i][j];
        }
        delete[] heladera[i];
    }

    delete[] heladera;

    delete[] peso;
    delete[] sat;
    delete[] cat;
}