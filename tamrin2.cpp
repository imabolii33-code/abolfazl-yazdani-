#include <iostream>
using namespace std;

double voltage(double current, double resistance) {
    return current * resistance;
}

double toAmpere(double milliampere) {
    return milliampere / 1000;
}

int main() {
    cout << "Voltage: " << voltage(2, 5) << " V" << endl;
    cout << "Current: " << toAmpere(500) << " A" << endl;
    return 0;
}
