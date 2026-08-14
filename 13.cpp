#include <iostream>
using namespace std;

int main() {
    int v[7];
    for(int i = 0; i < 7; i++) {
        cin >> v[i];
        if (v[i] < 0) v[i] = 0;
    }
    for(int i = 0; i < 7; i++) {
        cout << v[i] << (i == 6 ? "" : " ");
    }
    cout << endl;
    return 0;
}