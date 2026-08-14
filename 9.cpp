#include <iostream>
using namespace std;

int main() {
    int v[10], pares = 0;
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
        if (v[i] % 2 == 0) pares++;
    }
    cout << "Pares = " << pares << endl;
    return 0;
}