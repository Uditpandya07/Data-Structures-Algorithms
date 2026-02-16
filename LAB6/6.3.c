// 6.3 Write a program to convert infix expression to postfix expression using stack.
#include <stdio.h>
#include<stdlib.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

char peek() {
    return stack[top];
}

int isEmpty() {
    return top == -1;
}

int precedence(char c) {
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}

int isOperand(char c) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
        return 1;
    return 0;
}

int strLength(char *str) {
    int len = 0;
    while (str[len] != '\0')
        len++;
    return len;
}

void infixToPostfix(char* infix) {
    char postfix[MAX];
    int j = 0;
    int len = strLength(infix);

    for (int i = 0; i < len; i++) {
        char c = infix[i];

        if (isOperand(c)) {
            postfix[j++] = c;
        }
        else if (c == '(') {
            push(c);
        }
        else if (c == ')') {
            while (!isEmpty() && peek() != '(') {
                postfix[j++] = pop();
            }
            pop();
        }
        else {
            while (!isEmpty() && precedence(c) <= precedence(peek())) {
                postfix[j++] = pop();
            }
            push(c);
        }
    }
    while (!isEmpty()) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
    printf("Postfix: %s\n", postfix);
}

int main() {
    char infix[MAX];
    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix);
    return 0;
}
//  Input/Output:
// Enter infix expression: (a+b)/c*d-e^f
// Postfix: ab+c/d*ef^-
