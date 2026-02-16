#include <stdio.h>
struct Complex {
    float real;
    float imag;
};
struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}
void multiplyComplex(struct Complex *c1, struct Complex *c2, struct Complex *result) {
    result->real = c1->real * c2->real - c1->imag * c2->imag;
    result->imag = c1->real * c2->imag + c1->imag * c2->real;
}

void displayComplex(struct Complex c) {
    if (c.imag >= 0)
        printf("%.2f + %.2fi\n", c.real, c.imag);
    else
        printf("%.2f - %.2fi\n", c.real, -c.imag);
}

int main() {
    int choice;
    struct Complex c1, c2, result;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Add\n");
        printf("2. Multiply\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
switch (choice) {
            case 1:
                printf("\nEnter complex number: ");
                scanf("%f %f", &c1.real, &c1.imag);
                printf("Enter complex number: ");
                scanf("%f %f", &c2.real, &c2.imag);

                result = addComplex(c1, c2);
                printf("Sum: ");
                displayComplex(result);
                break;

            case 2:
                printf("\nEnter your choice: ");
                scanf("%f %f", &c1.real, &c1.imag);
                printf("Enter your choice: ");
                scanf("%f %f", &c2.real, &c2.imag);

                multiplyComplex(&c1, &c2, &result);
                printf("Product: ");
                displayComplex(result);
                break;

            case 3:
                printf("Exiting the program.\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}