#include <iostream>
using namespace std;

int main() {
    int v[7], menor;
    for(int i = 0; i < 7; i++) {
        cin >> v[i];
        if (i == 0 || v[i] < menor) {
            menor = v[i];
        }
    }
    cout << "Menor = " << menor << endl;
    return 0;
}