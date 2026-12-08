#include <stdio.h>

int main(){

int rowcol,i,j,count=0;
int diag1=0,diag2=0,total=0;

printf("Enter number of rows and columns: ");
scanf("%d",&rowcol);

int matrix[rowcol][rowcol];

printf("Enter the matrix elements:\n");
for(i=0;i<rowcol;i++)
{
    for(j=0;j<rowcol;j++)
    {
        scanf("%d",&matrix[i][j]);
    }
}

printf("====================================================================================================================================\n");


for(i=0;i<rowcol;i++)
{
    for(j=0;j<rowcol;j++)
    {
        printf("%4d ",matrix[i][j]);

       if (i == j) 
        {
            diag1 += matrix[i][j];
        }
        if (i + j == rowcol - 1) 
        {
            diag2 += matrix[i][j];
        }
    }
    printf("\n");
}

total=diag1+diag2;

if(rowcol%2==1)
{
    total-=matrix[rowcol / 2][rowcol / 2];
}

printf("\nMain diagonal sum: %d\n",diag1);
printf("Opposite diagonal sum: %d\n",diag2);
printf("Total diagonal sum: %d\n",total);

return 0;
}