// 3.3 WAP to represent the polynomial of single variable using 1-D array and perform the addition of two polynomial equations.
#include <stdio.h>
int main() {
    int degree;
    printf("Enter maximum degree of x: ");
    scanf("%d", &degree);
    int poly1[degree + 1], poly2[degree + 1], result[degree + 1];
    printf("Enter Polynomial-1 from lowest degree to highest degree: ");
    for (int i = 0; i <= degree; i++) {
        scanf("%d", &poly1[i]);
    }
    printf("Enter Polynomial-2: ");
    for (int i = 0; i <= degree; i++) {
        scanf("%d", &poly2[i]);
    }
    for (int i = 0; i <= degree; i++) {
        result[i] = poly1[i] + poly2[i];
    }
    printf("\nResultant Polynomial: ");
    for (int i = degree; i >= 0; i--) {
        printf("%dx^%d", result[i], i);
        if (i != 0) {
            printf("+");
        }
    }
    return 0;
}
