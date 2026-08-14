#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    int* pares = new int[n];
    int* impares = new int[n];
    int cPares = 0, cImpares = 0;
    
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] % 2 == 0) pares[cPares++] = v[i];
        else impares[cImpares++] = v[i];
    }
    
    cout << "Pares: ";
    for(int i = 0; i < cPares; i++) cout << pares[i] << (i == cPares - 1 ? "" : " ");
    cout << "; Impares: ";
    for(int i = 0; i < cImpares; i++) cout << impares[i] << (i == cImpares - 1 ? "" : " ");
    cout << endl;
    
    delete[] v; delete[] pares; delete[] impares;
    return 0;
}