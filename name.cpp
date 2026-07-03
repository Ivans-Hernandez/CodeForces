#include <bits/stdc++.h>
using namespace std;

void validarNombre();

int main() {

    int q;
    cin >> q;

    while (q > 0) {
        validarNombre();
        q--;
    }

    return 0;
}

void validarNombre() {

    int n;
    cin >> n;

    string nombre1, nombre2;
    cin >> nombre1 >> nombre2;

    int frecuenciaNombre1[26] = {0};
    int frecuenciaNombre2[26] = {0};

    for (int i = 0; i < n; i++) {

        frecuenciaNombre1[nombre1[i] - 'a']++;
        frecuenciaNombre2[nombre2[i] - 'a']++;

    }

    bool valido = true;

    for (int i = 0; i < 26; i++) {

        if (frecuenciaNombre1[i] != frecuenciaNombre2[i]) {
            valido = false;
            break;
        }

    }

    if (valido)
        cout << "YES\n";
    else
        cout << "NO\n";
}