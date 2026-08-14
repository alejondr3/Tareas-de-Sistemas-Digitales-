#include <iostream>
using namespace std;

int main() {
    int v[10], ceros = 0;
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
        if (v[i] == 0) ceros++;
    }
    cout << "Ceros = " << ceros << endl;
    return 0;
}