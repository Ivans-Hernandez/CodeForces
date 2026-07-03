#include <bits/stdc++.h>
using namespace std;

void k_enesimo();

int main(){
     
    int t;
    cin >> t;

    while(t > 0){

        k_enesimo();
        t--;

    }

    return 0;

}

void k_enesimo(){

    int n, k;
    cin >> n >> k;

    int saltos, respuesta;

    saltos = (k - 1) / (n - 1);
    respuesta = k + saltos;

    cout << respuesta << "\n";

}