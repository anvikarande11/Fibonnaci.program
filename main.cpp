#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int a = 0, b = 1;

    // Print first term if n >= 1
    if (n >= 1) cout << a << " ";

    // Print second term if n >= 2
    if (n >= 2) cout << b << " ";

    // Print remaining terms
    for (int i = 3; i <= n; i++) {
        int c = a + b;
        cout << c << " ";
        a = b;
        b = c;
    }

    return 0;
}
