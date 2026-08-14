#include <iostream>
using namespace std;

int main() {
    int v[8], x;
    bool encontrado = false;
    for(int i = 0; i < 8; i++) {
        cin >> v[i];
    }
    cin >> x;
    for(int i = 0; i < 8; i++) {
        if (v[i] == x) {
            encontrado = true;
            break;
        }
    }
    if (encontrado) cout << "Encontrado" << endl;
    else cout << "No encontrado" << endl;
    return 0;
}