#include <bits/stdc++.h>
using namespace std;

void ordenarPrecios(vector<int>& vectorTiendas); //Prototipo de funcion
int buscarTiendas(vector<int>& vectorPrecios, int monedas); // & significa que la función trabaja sobre el vector original y no hace una copia.

int main(){

    vector<int> vectorTiendas;
    ordenarPrecios(vectorTiendas);

    int q;
    cin >> q;

    while(q > 0){

        int monedas;
        cin >> monedas;

        cout << buscarTiendas(vectorTiendas, monedas) << '\n';
        q--;
    }

    return 0;
    
}

void ordenarPrecios(vector<int>& vectorPrecios){

    int noTiendas;
    cin >> noTiendas;

    for(int i = 0; i < noTiendas; i++){

        int precio;
        cin >> precio;

        vectorPrecios.push_back(precio);

    }

    sort(vectorPrecios.begin(), vectorPrecios.end());

}

int buscarTiendas(vector<int>& vectorPrecios, int monedas){

    return upper_bound(vectorPrecios.begin(), vectorPrecios.end(), monedas) - vectorPrecios.begin(); 

}