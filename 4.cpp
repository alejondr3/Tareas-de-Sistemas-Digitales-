#include <iostream>
using namespace std;

int main() {
    double v[6], suma = 0;
    for(int i = 0; i < 6; i++) {
        cin >> v[i];
        suma += v[i];
    }
    cout << "Promedio = " << suma / 6.0 << endl;
    return 0;
}