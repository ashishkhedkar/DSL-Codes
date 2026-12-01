#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int table[SIZE], request;

    for (int i = 0; i < SIZE; i++) table[i] = -1;

    cout << "Enter request IDs (-1 to stop): ";
    while (cin >> request && request != -1) {
        int index = request % SIZE;
        bool placed = false;

        for (int step = 0; step < SIZE; step++) {
            int slot = (index + step) % SIZE;
            if (table[slot] == -1) {
                table[slot] = request;
                cout << "Request " << request
                     << " assigned to server " << slot << '\n';
                placed = true;
                break;
            }
        }

        if (!placed) cout << "No free server slot\n";
    }

    cout << "\nServer : Request\n";
    for (int i = 0; i < SIZE; i++)
        if (table[i] != -1) cout << i << " : " << table[i] << '\n';

    return 0;
}
