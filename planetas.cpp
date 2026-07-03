#include <bits/stdc++.h>
using namespace std;

void costoMinimo(); //Prototipo de funcion

int main(){
    int t;
    cin >> t;

    while(t > 0){
        costoMinimo();
        t--;
    }

    return 0;
    
}

void costoMinimo() {

    int noPlanetas, costoMaquina2;
    cin >> noPlanetas >> costoMaquina2;

    int frecuencia[101] = {};

    for (int i = 0; i < noPlanetas; i++) {
        int orbita;
        cin >> orbita;
        frecuencia[orbita]++;
    }

    int costeTotal = 0;

    for (int i = 0; i < 101; i++){
        if (frecuencia[i] > 0) {
            if (frecuencia[i] < costoMaquina2) {
                costeTotal += frecuencia[i];
            } else {
            costeTotal += costoMaquina2;
            }
        }   
    }

    cout << costeTotal << '\n';

}

