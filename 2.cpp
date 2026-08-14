#include <iostream>
using namespace std;

int main() {
    int v[6];
    for(int i = 0; i < 6; i++) {
        cin >> v[i];
    }
    for(int i = 5; i >= 0; i--) {
        cout << v[i] << (i == 0 ? "" : " ");
    }
    cout << endl;
    return 0;
}