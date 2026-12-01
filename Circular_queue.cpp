#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int jobs[SIZE], front = -1, rear = -1;
    int choice, job;

    do {
        cout << "\n1 Add job  2 Print next  3 Show jobs  0 Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            if ((rear + 1) % SIZE == front) {
                cout << "Queue full\n";
            } else {
                cout << "Job number: ";
                cin >> job;
                if (front == -1) front = 0;
                rear = (rear + 1) % SIZE;
                jobs[rear] = job;
            }
        } else if (choice == 2) {
            if (front == -1) {
                cout << "No jobs\n";
            } else {
                cout << "Printing job " << jobs[front] << '\n';
                if (front == rear) front = rear = -1;
                else front = (front + 1) % SIZE;
            }
        } else if (choice == 3) {
            if (front == -1) {
                cout << "No jobs\n";
            } else {
                int i = front;
                while (true) {
                    cout << jobs[i] << " ";
                    if (i == rear) break;
                    i = (i + 1) % SIZE;
                }
                cout << '\n';
            }
        }
    } while (choice != 0);

    return 0;
}
