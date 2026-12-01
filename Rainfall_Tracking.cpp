#include <iostream>
using namespace std;

int main() {
    double rain[3][4];

    for (int i = 0; i < 3; i++) {
        cout << "Enter 4 months of rainfall for city " << i + 1 << ": ";
        for (int j = 0; j < 4; j++) cin >> rain[i][j];
    }

    for (int i = 0; i < 3; i++) {
        double total = 0;
        cout << "City " << i + 1 << ": ";
        for (int j = 0; j < 4; j++) {
            cout << rain[i][j] << " ";
            total += rain[i][j];
        }
        cout << " Average: " << total / 4 << '\n';
    }
    return 0;
}
