#include <stdio.h>
#include <math.h>

double calculate(double x, int n) {
    double y = 0.0;
    double term = x;

    for (int i = 1; i <= n; i++) {
        y += term;
        term = -term * x * x / ((2 * i) * (2 * i + 1));
    }

    return y;
}

int main() {
    double x;
    int n;

    printf("Enter x: ");
    scanf("%lf", &x);

    printf("Enter n: ");
    scanf("%d", &n);

    double result = calculate(x, n);
    printf("Y = %.10lf\n", result);

    return 0;
}