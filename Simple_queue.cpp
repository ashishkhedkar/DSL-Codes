#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int queue[SIZE], front = 0, rear = -1;
    int choice, value;

    do {
        cout << "\n1 Add customer  2 Serve customer"
             << "  3 Show line  0 Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            if (rear == SIZE - 1) {
                cout << "Queue full\n";
            } else {
                cout << "Customer number: ";
                cin >> value;
                queue[++rear] = value;
            }
        } else if (choice == 2) {
            if (front > rear) cout << "Queue empty\n";
            else cout << "Served customer " << queue[front++] << '\n';
        } else if (choice == 3) {
            if (front > rear) cout << "Queue empty\n";
            else {
                for (int i = front; i <= rear; i++) cout << queue[i] << " ";
                cout << '\n';
            }
        }
    } while (choice != 0);

    return 0;
}
