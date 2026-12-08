#include <iostream>
using namespace std;

int main() {
    int n;
    long long faktorial = 1;
    cout << n << "! = ";
    cin >> n;

    for (int i = n; i >= 1; i--) {
        faktorial *= i;
        cout << i;
        if (i > 1) cout << "x";
    }
    cout << "=" << faktorial << endl;
    return 0;
}
