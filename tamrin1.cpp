#include <iostream>
using namespace std;

double current(double voltage, double resistance) {
    return voltage * resistance;
}

int main() {
    cout << "Test 1: " << current(12, 4) << endl;
    cout << "Test 2: " << current(0, 4) << endl;
    cout << "Expected: 3" << endl;
    cout << "Test failed: logical error found" << endl;
    return 0;
}
