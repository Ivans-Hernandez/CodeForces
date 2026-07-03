/*
Recorrer la cadena.

Si el símbolo actual es igual al tope:
    sacar elementos (pop)

Si no:
    guardamos (push)

Al terminar:

¿La pila quedó vacía?

Sí  -> YES
No  -> NO
*/

#include <bits/stdc++.h>
using namespace std;

void validarStack(); //Prototipo de funcion

int main(){

    validarStack();

    return 0;
    
}

void validarStack() {

    string cruces;
    cin >> cruces;

    stack<char> pila;

    for(int i = 0; i < cruces.size(); i++){

        char actual = cruces[i];

        if (!pila.empty() && pila.top() == actual) {
            pila.pop();
        } else {
            pila.push(actual);
        }

    }

    if(pila.empty()) cout << "YES\n"; 
    else  cout << "NO\n"; 

}