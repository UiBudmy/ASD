#include <stdio.h>

double calculate(int n, double x) {
    double y = 0.0;
    double res = 0.0;

    for (int i = 1; i <= n; i++) {
        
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