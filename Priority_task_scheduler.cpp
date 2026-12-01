#include <iostream>
using namespace std;

struct Task {
    int id, priority, minutes;
    Task *next;
};

void addTask(Task *&head, int id, int priority, int minutes) {
    Task *n = new Task;
    n->id = id;
    n->priority = priority;
    n->minutes = minutes;
    n->next = NULL;

    if (head == NULL || priority < head->priority) {
        n->next = head;
        head = n;
        return;
    }

    Task *p = head;
    while (p->next != NULL && p->next->priority <= priority)
        p = p->next;

    n->next = p->next;
    p->next = n;
}

int main() {
    Task *head = NULL;
    int choice, id, priority, minutes;

    do {
        cout << "\n1 Add task  2 Run next  3 Show tasks  0 Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Task ID, priority, execution minutes: ";
            cin >> id >> priority >> minutes;
            addTask(head, id, priority, minutes);
        } else if (choice == 2) {
            if (head == NULL) {
                cout << "No tasks\n";
            } else {
                Task *done = head;
                head = head->next;
                cout << "Running task " << done->id
                     << " (" << done->minutes << " minutes)\n";
                delete done;
            }
        } else if (choice == 3) {
            if (head == NULL) cout << "No tasks\n";
            for (Task *p = head; p != NULL; p = p->next)
                cout << "ID " << p->id << ", priority " << p->priority
                     << ", minutes " << p->minutes << '\n';
        }
    } while (choice != 0);

    while (head != NULL) {
        Task *p = head;
        head = head->next;
        delete p;
    }
    return 0;
}
