#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    double r[4] = {10, 20, 30, 40};

    double sum = 0;

    for (int i = 0; i < 4; i++) {
        sum += r[i];
    }

    cout << "Minimum: " << *min_element(r, r + 4) << endl;
    cout << "Maximum: " << *max_element(r, r + 4) << endl;
    cout << "Average: " << sum / 4 << endl;

    double resistance = 20;
    cout << "Parallel resistance: " << resistance / 2 << endl;

    return 0;
}
