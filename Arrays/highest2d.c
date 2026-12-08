#include <stdio.h>

int main(){

    int r, c;
        printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);

    // Simple check: stop if user enters 0 or negative sizes
    if (r <= 0 || c <= 0) {
        printf("Please enter positive integers.");
        return 1;
    }

    printf("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");

    int arr2d[r][c];
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("Enter the value of arr2d[%d][%d]: ", i, j);
            scanf("%d", &arr2d[i][j]);
        }
    }

 printf("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");

    int sum = 0;
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            sum += arr2d[i][j];
        }
    }

    int max = arr2d[0][0];
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            if(arr2d[i][j] > max){
                max = arr2d[i][j];
            }
        }
    }

    printf("The sum of all elements in the 2D array is: %d\n", sum);
    printf("The highest element in the 2D array is: %d\n", max);

    return 0;


}