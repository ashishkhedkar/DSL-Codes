#include <iostream>
using namespace std;

int main() {
    double temp[3][7];

    for (int c = 0; c < 3; c++) {
        cout << "Enter 7 temperatures for city " << c + 1 << ": ";
        for (int d = 0; d < 7; d++) cin >> temp[c][d];
    }

    for (int c = 0; c < 3; c++) {
        double total = 0;
        for (int d = 0; d < 7; d++) total += temp[c][d];
        cout << "City " << c + 1 << " weekly average: " << total / 7 << '\n';
    }

    for (int d = 0; d < 7; d++) {
        double total = 0;
        for (int c = 0; c < 3; c++) total += temp[c][d];
        cout << "Day " << d + 1 << " average: " << total / 3 << '\n';
    }
    return 0;
}
