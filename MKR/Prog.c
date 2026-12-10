#include <stdio.h>

double calculate(int n, double x) {
    double y = 0.0;
    double curr = x;

    for (int i = 1; i <= n; i++) {
        y += curr;
        curr = -curr * x * x / ((2 * i) * (2 * i + 1));
    }

    return y;
}

int main() {
    double x;
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter x: ");
    scanf("%lf", &x);

    double result = calculate(x, n);
    printf("Y = %.10lf\n", result);

    return 0;
}