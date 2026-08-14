#include <iostream>
using namespace std;

int main() {
    int v[8], suma = 0;
    for(int i = 0; i < 8; i++) {
        cin >> v[i];
        if (i % 2 != 0) suma += v[i];
    }
    cout << "Suma índices impares = " << suma << endl;
    return 0;
}