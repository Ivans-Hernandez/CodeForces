#include <bits/stdc++.h>
using namespace std;

void minimalCoprime();

int main(){

    int t;
    cin >> t;

    while(t > 0){

        minimalCoprime();
        t--;

    }

    return 0;

}

void minimalCoprime(){

    int l, r;
    cin >> l >> r;

    if(l == 1 && r == 1) cout << 1 << "\n";
    else cout << r - l << "\n";

}