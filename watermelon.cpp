#include <bits/stdc++.h>
using namespace std;

void puedeDividirse(int w); //Prototipo de funcion

void puedeDividirse(int w) {
    if (w % 2 == 0 && w != 2) { //Agregue el caso especial, porque cumple %2 pero 1 + 1 es impar
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
    }
}

int main() {
    int w;
    cin >> w;

    puedeDividirse(w);

    return 0;
}