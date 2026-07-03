using namespace std;
#include <bits/stdc++.h>

void quieroUnSushi();

int main(){

    quieroUnSushi();
    return 0;

}

void quieroUnSushi(){

    int n;
    cin >> n;

    vector <int> sushi;

    for(int i = 0; i < n; i++){

        int numero;
        cin >> numero;
        sushi.push_back(numero);

    }

    int anterior = 0;
    int actual = 1;
    int mejor = 0;

    for(int i = 1; i < n; i++){

        if(sushi[i - 1] == sushi[i]){

            actual++;

        }
        else 
        {

            mejor = max(mejor, 2 * min(anterior, actual));
            anterior = actual;
            actual = 1;

        }

    }

    mejor = max(mejor, 2 * min(anterior, actual));
    cout << mejor << "\n";

}   