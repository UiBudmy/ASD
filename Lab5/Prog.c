#include <stdio.h>

#define M 8
#define N 8
#define K 3
#define P 3

void hoar(int arr[], int left, int right) {
    int l = left;
    int r = right;

    int base = arr[(left + right) / 2];

    while (l <= r) {
        while (arr[l] < base)
            l++;

        while (arr[r] > base)
            r--;
        
        if (l <= r) {
            int temp = arr[l];
            arr[l] = arr[r];
            arr[r] = temp;

            l++;
            r--;
        }
    }

    if (left < r)
        hoar(arr, left, r);
    if (l < right)
        hoar(arr, l, right);
}

int main() {
    int matrix[M][N] = {
        {23, 5, 78, 12, 1, 45, 99, 34},
        {67, 3, 44, 21, 89, 10, 56, 8},
        {11, 95, 2, 38, 47, 66, 7, 14},
        {91, 13, 24, 5, 71, 82, 30, 9},
        {40, 18, 63, 75, 4, 52, 28, 16},
        {84, 6, 35, 17, 70, 29, 54, 3},
        {33, 88, 15, 61, 22, 49, 73, 11},
        {27, 59, 8, 93, 19, 41, 65, 2}
    };

    int matrix1[K][P] = {
        {1, 2, 3},
        {5, 4, 6},
        {9, 7, 8}
    };

    for (int i = 0; i < K; i++) {
        hoar(matrix1[i], 0, P - 1);
    }
    printf("Sorted first matrix:\n");
    for (int i = 0; i < K; i++){
        for (int j = 0; j < P; j++){
            printf("%d ", matrix1[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < M; i++) {
        hoar(matrix[i], 0, N - 1);
    }

    printf("Sorted second matrix:\n");
    for (int i = 0; i < M; i++){
        for (int j = 0; j < N; j++){
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    

    return 0;
}