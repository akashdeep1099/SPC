#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    char myarray[n];

    printf("Enter %d characters:\n", n);
    for(i = 0; i < n; i++) {
        scanf(" %c", &myarray[i]); 
    }

    printf("\nOriginal array: ");
    for(i = 0; i < n; i++) {
        printf("%c ", myarray[i]);
    }
    printf("\n-----------------------------------------------------------------\n");

    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(myarray[i] < myarray[j]) { 
                temp = myarray[i];
                myarray[i] = myarray[j];
                myarray[j] = temp;
            }
        }
    }

    printf("Sorted array (Descending): ");
    for(i = 0; i < n; i++) {
        printf("%c ", myarray[i]);
    }
    printf("\n-----------------------------------------------------------------\n");

    return 0;
}
