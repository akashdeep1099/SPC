# include <stdio.h>
int main(){
    int arr[5];

    for(int i=0; i<5; i++){
        printf("Enter the value of arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("The values in the array are: ");
    for(int i=0; i<5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}







