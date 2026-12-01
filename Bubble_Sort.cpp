#include <iostream>
using namespace std;

int main() {
    int n, score[100];

    cout << "How many scores (1-100)? ";
    cin >> n;
    if (n < 1 || n > 100) return 0;

    cout << "Enter scores: ";
    for (int i = 0; i < n; i++) cin >> score[i];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (score[j] > score[j + 1]) {
                int temp = score[j];
                score[j] = score[j + 1];
                score[j + 1] = temp;
            }
        }
    }

    cout << "Sorted scores: ";
    for (int i = 0; i < n; i++) cout << score[i] << " ";
    cout << '\n';
    return 0;
}
