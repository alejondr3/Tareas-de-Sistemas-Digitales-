#include <iostream>
using namespace std;

int main() {
    int v[5], cuadrado[5];
    for(int i = 0; i < 5; i++) {
        cin >> v[i];
        cuadrado[i] = v[i] * v[i];
    }
    for(int i = 0; i < 5; i++) {
        cout << cuadrado[i] << (i == 4 ? "" : " ");
    }
    cout << endl;
    return 0;
}