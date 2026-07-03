#include <bits/stdc++.h>
using namespace std;

void esValido(); //Prototipo de funcion

int main(){

    int t;
    cin >> t;

    while(t > 0){
        esValido();
        t--;
    }
    
    return 0;
    
}

void esValido(){

    int numeros;
    int suma = 0;

    cin >> numeros;

    int elementos2048[101];
    
    for(int i = 0; i < numeros; i++){

        cin >> elementos2048[i];

    }

    for(int j = 0; j < numeros; j++){

        if(elementos2048[j] <= 2048){
            suma += elementos2048[j];
        }

    }

    if(suma >= 2048){
        cout << "YES \n";
    }
    else {
        cout << "NO \n";
    }

}