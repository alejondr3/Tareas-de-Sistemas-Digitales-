#include <iostream>
using namespace std;

int main() {
    int v1[6], v2[6];
    for(int i = 0; i < 6; i++) {
        cin >> v1[i];
        v2[i] = v1[i];
    }
    cout << "Copia: ";
    for(int i = 0; i < 6; i++) {
        cout << v2[i] << (i == 5 ? "" : " ");
    }
    cout << endl;
    return 0;
}