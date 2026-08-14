#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* v = new int[n];
    for(int i = 0; i < n; i++) cin >> v[i];
    
    int temp = v[0];
    v[0] = v[n - 1];
    v[n - 1] = temp;
    
    for(int i = 0; i < n; i++) cout << v[i] << (i == n - 1 ? "" : " ");
    cout << endl;
    
    delete[] v;
    return 0;
}