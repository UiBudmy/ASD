#include <stdio.h>
#include <math.h>

double calculate(int n, double x) {
    double res = 0.0;
    double up_line = 0.0;
    double und_line = 0.0;
    for (int i = 1; i <= n; i++) {

        double und_line = 1.0;

        for (int k = 1; k <= (2 * i - 1); k++) {
            und_line *= k;
        }
        up_line = pow(x, (2 * i - 1));
        

        res += pow(-1.0, i - 1) * up_line / und_line;
    }

    return res;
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