#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* a = new int[n];
    int* b = new int[n];
    int* c = new int[n];
    
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];
    
    cout << "C: ";
    for(int i = 0; i < n; i++) {
        c[i] = a[i] - b[i];
        cout << c[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
    
    delete[] a; delete[] b; delete[] c;
    return 0;
}