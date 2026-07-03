#include <bits/stdc++.h>
using namespace std;

void botones();

int main() {

    botones();

    return 0;
}

void botones() {

    int inicio, objetivo;
    cin >> inicio >> objetivo;

    int clicks = 0;

    while (objetivo > inicio) {

        if (objetivo % 2 == 0) {
            objetivo /= 2;
        }
        else {
            objetivo++;
        }

        clicks++;
    }

    clicks += inicio - objetivo;

    cout << clicks << '\n';
}