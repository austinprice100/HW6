#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next, i = 1;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("%d %d ", a, b);

    while (i <= n - 2) {
        next = a + b;
        printf("%d ", next);
        a = b;
        b = next;
        i++;
    }

    return 0;
}
