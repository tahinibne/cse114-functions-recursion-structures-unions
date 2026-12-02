#include <stdio.h>

long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int n;
    long long result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Factorial of negative number does not exist.\n");
        return 1;
    }

    result = factorial(n);
    printf("\nFactorial of %d = %lld\n", n, result);

    return 0;
}
