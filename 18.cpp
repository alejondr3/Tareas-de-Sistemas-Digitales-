#include <iostream>
using namespace std;

int main() {
    int v[10], x, pos = -1;
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
    }
    cin >> x;
    for(int i = 0; i < 10; i++) {
        if (v[i] == x) {
            pos = i;
            break;
        }
    }
    cout << "Primera posición = " << pos << endl;
    return 0;
}