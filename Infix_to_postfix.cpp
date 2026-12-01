#include <iostream>
#include <cctype>
using namespace std;

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main() {
    char infix[200], stack[200], postfix[200];
    int top = -1, k = 0;

    cout << "Enter infix expression (no spaces): ";
    cin >> infix;

    for (int i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];

        if (isalnum((unsigned char)c)) {
            postfix[k++] = c;
        } else if (c == '(') {
            stack[++top] = c;
        } else if (c == ')') {
            while (top >= 0 && stack[top] != '(')
                postfix[k++] = stack[top--];
            if (top >= 0) top--;
        } else {
            while (top >= 0 && stack[top] != '(' &&
                   (precedence(stack[top]) > precedence(c) ||
                    (precedence(stack[top]) == precedence(c) && c != '^'))) {
                postfix[k++] = stack[top--];
            }
            stack[++top] = c;
        }
    }

    while (top >= 0) postfix[k++] = stack[top--];
    postfix[k] = '\0';

    cout << "Postfix: " << postfix << '\n';
    return 0;
}
