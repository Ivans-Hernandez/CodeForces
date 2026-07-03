#include <bits/stdc++.h>
using namespace std;

void ordenar(); //Prototipo de funcion

int main(){

    ordenar();

    return 0;
    
}

void ordenar(){
 
    int noAmigos;
    cin >> noAmigos;

    vector<int> respuesta(noAmigos+1);

    for (int i = 1; i <= noAmigos; i++)
    {
        int recibe;
        cin >> recibe;

        respuesta[recibe] = i; 
    }
    
    for(int i = 1; i < respuesta.size(); i++) cout << respuesta[i] << " ";

}