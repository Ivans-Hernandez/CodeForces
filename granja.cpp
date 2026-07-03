#include <bits/stdc++.h>
using namespace std;

void maximizarHeno(); // funcion prototipo

int main() {
    int t;
    cin >> t;

    while (t > 0) {
        maximizarHeno();
        t--;
    }

    return 0;
}

void maximizarHeno(){

    int noHenos, noDias;
    cin >> noHenos >> noDias;

    int subHenos[101];


    for(int i = 0; i < noHenos; i++){

        cin >> subHenos[i];

    }

    for(int j = 1; j < noHenos; j++){

        int mover = min(subHenos[j], noDias / j);

        subHenos[0] += mover;
        noDias -= mover * j;
    }

    cout << subHenos[0] << '\n';

}