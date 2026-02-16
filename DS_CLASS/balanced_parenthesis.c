#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// Structure for stack
struct Stack {
int top;
unsigned capacity;
char* array;
};
// Function to create a stack of given capacity
struct Stack* createStack(unsigned capacity) {
struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
stack->capacity = capacity;
stack->top = -1;
stack->array = (char*)malloc(stack->capacity * sizeof(char));
return stack;
}
// Stack utility functions
int isFull(struct Stack* stack) { return stack->top == stack->capacity - 1; }
int isEmpty(struct Stack* stack) { return stack->top == -1; }
void push(struct Stack* stack, char item) { if (!isFull(stack)) stack->array[++stack->top] = item; }
char pop(struct Stack* stack) { if (!isEmpty(stack)) return stack->array[stack->top--]; return '\0'; }
char peek(struct Stack* stack) { if (!isEmpty(stack)) return stack->array[stack->top]; return '\0'; }
// Function to check if the input character is a matching pair
int isMatchingPair(char char1, char char2) {
return ((char1 == '(' && char2 == ')') ||
(char1 == '{' && char2 == '}') ||
(char1 == '[' && char2 == ']'));
}
// Function to check if the parentheses are balanced
int areParenthesesBalanced(char* expr) {
int i = 0;
struct Stack* stack = createStack(strlen(expr));
while (expr[i]) {
// Push opening brackets to stack
if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[')
push(stack, expr[i]);
// For closing brackets, check if top of stack matches
if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {
if (isEmpty(stack) || !isMatchingPair(pop(stack), expr[i]))
return 0;
}
i++;
}
return isEmpty(stack);
}
int main() {
char expr[] = "{()}[]";
if (areParenthesesBalanced(expr))
printf("Balanced\n");
else
printf("Not Balanced\n");
return 0;
}