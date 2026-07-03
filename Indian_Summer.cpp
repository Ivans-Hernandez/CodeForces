#include <bits/stdc++.h>
using namespace std;

void contarHojas(); //Prototipo de funcion

int main(){

    contarHojas();
    return 0;
    
}

void contarHojas(){

    int noHojas; 
    cin >> noHojas;

    set<pair<string,string>> hojas; // set de pares de strings

    for(int i = 0; i < noHojas; i++){
        
        string especie, color;
        cin >> especie >> color;
        
        hojas.insert({especie, color});

    }

    cout << hojas.size() << "\n";

}