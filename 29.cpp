#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    int max1 = -2147483648, max2 = -2147483648;
    
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] > max1) max1 = v[i];
    }
    
    bool encontrado = false;
    for(int i = 0; i < n; i++) {
        if (v[i] > max2 && v[i] < max1) {
            max2 = v[i];
            encontrado = true;
        }
    }
    
    if (encontrado) cout << "Segundo mayor = " << max2 << endl;
    else cout << "No existe segundo mayor distinto" << endl;
    
    delete[] v;
    return 0;
}