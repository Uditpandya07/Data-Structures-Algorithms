#include <stdio.h>
#define MAX 10

int arr[MAX];
int top1 = -1, top2 = MAX;

void push1(int x) {
    if (top1 + 1 == top2) {
        printf("Stack Overflow\n"); return;
    }
    arr[++top1] = x;
}

void push2(int x) {
    if (top1 + 1 == top2) {
        printf("Stack Overflow\n"); return;
    }
    arr[--top2] = x;
}

int pop1() {
    if (top1 == -1) { printf("Stack1 Underflow\n"); return -1; }
    return arr[top1--];
}

int pop2() {
    if (top2 == MAX) { printf("Stack2 Underflow\n"); return -1; }
    return arr[top2++];
}

int main() {
    push1(10); push1(20);
    push2(100); push2(200);
    printf("Pop1: %d\n", pop1());
    printf("Pop2: %d\n", pop2());
    return 0;
}
