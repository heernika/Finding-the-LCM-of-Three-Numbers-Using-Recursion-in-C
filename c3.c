#include <stdio.h>

// Recursive GCD using Euclid's algorithm
int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

// LCM of two numbers using GCD
int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}

int main() {
    int a, b, c, result;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Error: Enter positive integers only.\n");
        return 0;
    }

    result = lcm(lcm(a, b), c);

    printf("LCM of %d, %d and %d is %d\n", a, b, c, result);

    return 0;
}
