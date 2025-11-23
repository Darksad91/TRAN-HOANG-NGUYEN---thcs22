#include <stdio.h>
#include <math.h>

int isPrime(int number) {
    if (number < 2) return 0;
    for (int divisor = 2; divisor <= sqrt(number); divisor++) {
        if (number % divisor == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", isPrime(n));
    return 0;
}

