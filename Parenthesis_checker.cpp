#include <iostream>
using namespace std;

struct Node {
    char value;
    Node *next;
};

void push(Node *&top, char c) {
    Node *n = new Node;
    n->value = c;
    n->next = top;
    top = n;
}

char pop(Node *&top) {
    if (top == NULL) return '\0';
    Node *n = top;
    char c = n->value;
    top = top->next;
    delete n;
    return c;
}

bool matches(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int main() {
    char expression[200];
    Node *top = NULL;

    cout << "Enter expression (no spaces): ";
    cin >> expression;

    bool balanced = true;
    for (int i = 0; expression[i] != '\0'; i++) {
        char c = expression[i];

        if (c == '(' || c == '[' || c == '{') {
            push(top, c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == NULL || !matches(pop(top), c)) {
                balanced = false;
                break;
            }
        }
    }

    if (top != NULL) balanced = false;
    cout << (balanced ? "Balanced\n" : "Not balanced\n");

    while (top != NULL) pop(top);
    return 0;
}
