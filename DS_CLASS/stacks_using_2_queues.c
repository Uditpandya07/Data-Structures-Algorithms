#include <stdio.h>
#define MAX 100

int q1[MAX], q2[MAX];
int f1 = -1, r1 = -1, f2 = -1, r2 = -1;

void enqueue1(int x) {
    if (r1 == MAX - 1) return;
    if (f1 == -1) f1 = 0;
    q1[++r1] = x;
}

int dequeue1() {
    if (f1 == -1) return -1;
    int x = q1[f1++];
    if (f1 > r1) f1 = r1 = -1;
    return x;
}

void enqueue2(int x) {
    if (r2 == MAX - 1) return;
    if (f2 == -1) f2 = 0;
    q2[++r2] = x;
}

int dequeue2() {
    if (f2 == -1) return -1;
    int x = q2[f2++];
    if (f2 > r2) f2 = r2 = -1;
    return x;
}

void push(int x) {
    enqueue2(x);
    while (f1 != -1)
        enqueue2(dequeue1());
    // swap q1 and q2
    int tq[MAX]; int tf=f1,tr=r1;
    for (int i=f1;i<=r1;i++) tq[i]=q1[i];
    f1=f2; r1=r2;
    for (int i=f2;i<=r2;i++) q1[i]=q2[i];
    f2=tf; r2=tr;
    for (int i=tf;i<=tr;i++) q2[i]=tq[i];
}

int pop() {
    if (f1 == -1) {
        printf("Stack Empty\n");
        return -1;
    }
    return dequeue1();
}

int main() {
    push(10); push(20); push(30);
    printf("Popped: %d\n", pop());
    push(40);
    printf("Popped: %d\n", pop());
    return 0;
}
