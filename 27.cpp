#include <iostream>
using namespace std;

int main() {
    int n, escalar = 0;
    cin >> n;
    int* a = new int[n];
    int* b = new int[n];
    
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];
    
    for(int i = 0; i < n; i++) {
        escalar += a[i] * b[i];
    }
    cout << "Producto escalar = " << escalar << endl;
    
    delete[] a; delete[] b;
    return 0;
}