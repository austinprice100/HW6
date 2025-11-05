#include <stdio.h>

int main() {
    int n;
    long long fact = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("The factorial of %d is %lld\n", n, fact);

    return 0;
}
