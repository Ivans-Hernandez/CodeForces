#include <bits/stdc++.h>
using namespace std;

void water();

int main(){

    int t;
    cin >> t;

    while(t>0){
        water();
        t--;
    }

    return 0;

}

void water() {
    int a, b, c, m;
    cin >> a >> b >> c >> m;

    int aguaAcumuladaA = 0;
    int aguaAcumuladaB = 0;
    int aguaAcumuladaC = 0;

    for (int dia = 1; dia <= m; dia++) {

        bool vaA = (dia % a == 0);
        bool vaB = (dia % b == 0);
        bool vaC = (dia % c == 0);

        int personas = vaA + vaB + vaC;

        if (personas == 1) {
            if (vaA) aguaAcumuladaA += 6;
            if (vaB) aguaAcumuladaB += 6;
            if (vaC) aguaAcumuladaC += 6;
        }
        else if (personas == 2) {
            if (vaA) aguaAcumuladaA += 3;
            if (vaB) aguaAcumuladaB += 3;
            if (vaC) aguaAcumuladaC += 3;
        }
        else if (personas == 3) {
            aguaAcumuladaA += 2;
            aguaAcumuladaB += 2;
            aguaAcumuladaC += 2;
        }
    }

    cout << aguaAcumuladaA << " " << aguaAcumuladaB << " " << aguaAcumuladaC << '\n';
}
