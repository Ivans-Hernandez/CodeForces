#include <bits/stdc++.h>
using namespace std;

void restore();

int main(){

    int t;
    cin >> t;

    while(t > 0){

        restore();
        t--;

    }

    return 0;

}

void restore(){

    int n;
    cin >> n;

    vector <int> b(n-1);

    for(int i = 0; i < (n -1); i++){

        cin >> b[i];

    }

    vector <int> a(n);

    a[0] = b[0]; // primer elemento del arreglo a

    for(int i = 1; i < n-1; i++){

        a[i] = min(b[i - 1], b[i]); // rellenamos los elemetnos intermedios de a

    }

    a[n - 1] = b[n - 2]; // para colocar el ultimo elemento de a

    for (int i = 0; i < n; i++) cout << a[i] << " "; 
    cout << "\n";

}