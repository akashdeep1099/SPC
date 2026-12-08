#include <stdio.h>
int main() {
    
int n;
    scanf("%d", &n);
    int arr[n];
printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
printf("array before rotation:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }



    int temp;
    for(int i = 0; i < n/2; i++) {
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }

printf("\narray after rotation:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    } 
    return 0;
}