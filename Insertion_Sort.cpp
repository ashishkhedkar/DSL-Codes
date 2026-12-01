#include <iostream>
using namespace std;

int main() {
    int n, card[100];

    cout << "Number of cards (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;

    cout << "Enter card values: ";
    for (int i = 0; i < n; i++) cin >> card[i];

    for (int i = 1; i < n; i++) {
        int key = card[i];
        int j = i - 1;

        while (j >= 0 && card[j] > key) {
            card[j + 1] = card[j];
            j--;
        }
        card[j + 1] = key;
    }

    cout << "Sorted hand: ";
    for (int i = 0; i < n; i++) cout << card[i] << " ";
    cout << '\n';
    return 0;
}
