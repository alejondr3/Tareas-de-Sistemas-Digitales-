#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    for(int i = 0; i < n; i++) cin >> v[i];
    
    int primero = v[0];
    for(int i = 0; i < n - 1; i++) {
        v[i] = v[i + 1];
    }
    v[n - 1] = primero;
    
    for(int i = 0; i < n; i++) cout << v[i] << (i == n - 1 ? "" : " ");
    cout << endl;
    
    delete[] v;
    return 0;
}