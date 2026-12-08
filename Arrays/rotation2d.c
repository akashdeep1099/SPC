#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    int arr[r][c];

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("array before reversal:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int total = r * c;
    for (int k = 0; k < total / 2; k++) {
        int r1 = k / c;
        int c1 = k % c;
        int r2 = (total - 1 - k) / c;
        int c2 = (total - 1 - k) % c;

        int temp = arr[r1][c1];
        arr[r1][c1] = arr[r2][c2];
        arr[r2][c2] = temp;
    }

    printf("array after reversal:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}





