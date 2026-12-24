#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int n, b, p;
    string binary = "";

    cout << "Enter number: ";
    cin >> n;

    cout << "Enter base and power: ";
    cin >> b >> p;

    cout << "Result: " << pow(b, p) << endl;

    if (n == 0) binary = "0";

    while (n > 0) {
        binary = to_string(n % 2) + binary;
        n /= 2;
    }

    cout << "Binary: " << binary << endl;
    return 0;
}
