#include <bits/stdc++.h>
using namespace std;

void candies();

int main(){

    int t;
    cin >> t;

    while(t > 0){

        candies();
        t--;

    }

    return 0;

}

void candies(){

    int noDulces;
    cin >> noDulces;

    vector<int> dulces;

    for(int i = 0; i < noDulces; i++){

        int peso;
        cin >> peso;
        dulces.push_back(peso);

    }

    int alice = 0;
    int bob = dulces.size() -1;

    int sumaAlice = 0;
    int sumaBob = 0;
    int mejorResultado = 0;

    while (alice <= bob)
    {
        if(sumaAlice <= sumaBob){
            sumaAlice += dulces[alice];
            alice++; 
        }
        else{ 
            sumaBob += dulces[bob];
            bob--;
        } 
        
        if(sumaAlice == sumaBob){
            mejorResultado = max(mejorResultado, alice + (noDulces - 1 - bob));
        }
    }

    cout << mejorResultado << "\n";

}