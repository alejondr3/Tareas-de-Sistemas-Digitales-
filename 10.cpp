#include <iostream>
using namespace std;

int main() {
    int v[10], impares = 0;
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
        if (v[i] % 2 != 0) impares++;
    }
    cout << "Impares = " << impares << endl;
    return 0;
}