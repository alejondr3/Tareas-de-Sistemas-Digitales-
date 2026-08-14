#include <iostream>
using namespace std;

int main() {
    int v[10], x, apariciones = 0;
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
    }
    cin >> x;
    for(int i = 0; i < 10; i++) {
        if (v[i] == x) apariciones++;
    }
    cout << "Apariciones = " << apariciones << endl;
    return 0;
}