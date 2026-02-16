#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
// Define a stack structure
typedef struct Stack {
int* arr;
int top;
int capacity;
} Stack;
// Function to create a stack
Stack* createStack(int capacity) {
Stack* stack = (Stack*)malloc(sizeof(Stack));
stack->capacity = capacity;
stack->top = -1;
stack->arr = (int*)malloc(stack->capacity * sizeof(int));
return stack;
}
// Function to push an element onto the stack
void push(Stack* stack, int value) {
stack->arr[++stack->top] = value;
}
// Function to pop an element from the stack
int pop(Stack* stack) {
return stack->arr[stack->top--];
}
// Function to evaluate a postfix expression
int evaluatePostfix(char* exp) {
Stack* stack = createStack(100); // Assuming expression won't be longer than 100 characters
int i;
for (i = 0; exp[i]; i++) {
// If the character is a digit, push it onto the stack
if (isdigit(exp[i])) {
push(stack, exp[i] - '0');
}
// If the character is an operator, pop two elements from the stack, apply the operator, and push the result back
else {
int val1 = pop(stack);
int val2 = pop(stack);
switch (exp[i]) {
case '+': push(stack, val2 + val1); break;
case '-': push(stack, val2 - val1); break;
case '*': push(stack, val2 * val1); break;
case '/': push(stack, val2 / val1); break;
}
}
}
// The result of the expression is the last remaining element in the stack
return pop(stack);
}
// Main function to test the evaluation
int main() {
char exp[] = "231*+9-";
printf("Postfix Expression: %s\n", exp);
printf("Result: %d\n", evaluatePostfix(exp));
return 0;
}