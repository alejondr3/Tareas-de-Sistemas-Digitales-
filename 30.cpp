#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    int min1 = 2147483647, min2 = 2147483647;
    
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] < min1) min1 = v[i];
    }
    
    bool encontrado = false;
    for(int i = 0; i < n; i++) {
        if (v[i] < min2 && v[i] > min1) {
            min2 = v[i];
            encontrado = true;
        }
    }
    
    if (encontrado) cout << "Segundo menor = " << min2 << endl;
    else cout << "No existe segundo menor distinto" << endl;
    
    delete[] v;
    return 0;
}