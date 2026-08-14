#include <iostream>
using namespace std;

int main() {
    int v[8], negativos = 0;
    for(int i = 0; i < 8; i++) {
        cin >> v[i];
        if (v[i] < 0) negativos++;
    }
    cout << "Negativos = " << negativos << endl;
    return 0;
}