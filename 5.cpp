#include <iostream>
using namespace std;

int main() {
    int v[7], mayor;
    for(int i = 0; i < 7; i++) {
        cin >> v[i];
        if (i == 0 || v[i] > mayor) {
            mayor = v[i];
        }
    }
    cout << "Mayor = " << mayor << endl;
    return 0;
}