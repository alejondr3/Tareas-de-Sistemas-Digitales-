#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    int maximo, minimo;
    
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if (i == 0) {
            maximo = v[i];
            minimo = v[i];
        } else {
            if (v[i] > maximo) maximo = v[i];
            if (v[i] < minimo) minimo = v[i];
        }
    }
    cout << "Diferencia = " << maximo - minimo << endl;
    
    delete[] v;
    return 0;
}