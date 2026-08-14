#include <iostream>
using namespace std;

int main() {
    int v[8], positivos = 0;
    for(int i = 0; i < 8; i++) {
        cin >> v[i];
        if (v[i] > 0) positivos++;
    }
    cout << "Positivos = " << positivos << endl;
    return 0;
}