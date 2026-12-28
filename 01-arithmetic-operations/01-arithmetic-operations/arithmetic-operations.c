#include <stdio.h>

int main(void) {
    int n1 = 0;
    int n2 = 0;

    printf("Enter two integers:\n");
    scanf("%d %d", &n1, &n2);

    int sum = n1 + n2;
    printf("The sum = %d\n", sum);

    int sub = n1 - n2;
    printf("The subtraction = %d\n", sub);

    int mul = n1 * n2;
    printf("The multiplication = %d\n", mul);

    if (n2 != 0) {
        int div = n1 / n2;
        int rim = n1 % n2;

        printf("The division = %d\n", div);
        printf("The remainder = %d\n", rim);
    } else {
        printf("Division and remainder are undefined when n2 is zero.\n");
    }

    if (n1 == n2) {
        printf("n1: %d is equal to n2: %d\n", n1, n2);
    }

    if (n1 > n2) {
        printf("n1: %d is greater than n2: %d\n", n1, n2);
    }

    if (n1 < n2) {
        printf("n1: %d is less than n2: %d\n", n1, n2);
    }

    return 0;
}
