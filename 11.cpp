#include <iostream>
using namespace std;

int main() {
    int v[5];
    for(int i = 0; i < 5; i++) {
        cin >> v[i];
        v[i] *= 2;
    }
    for(int i = 0; i < 5; i++) {
        cout << v[i] << (i == 4 ? "" : " ");
    }
    cout << endl;
    return 0;
}