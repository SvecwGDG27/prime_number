#include <stdio.h>

// Recursive function to check prime
int isPrime(int num, int i) {
    if (num <= 1)
        return 0;  // Not prime
    if (i == 1)
        return 1;  // Prime
    if (num % i == 0)
        return 0;  // Not prime
    return isPrime(num, i - 1);  // Check next smaller divisor
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num, num / 2))
        printf("%d is a prime number.\n", num);
    else
        printf("%d is not a prime number.\n", num);

    return 0;
}
