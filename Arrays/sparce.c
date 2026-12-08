#include <stdio.h>

int main(){

int rows,columns,i,j,count=0;

printf("Enter number of rows and columns: ");
scanf("%d %d",&rows,&columns);

int matrix[rows][columns];

printf("Enter the matrix elements:\n");
for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        scanf("%d",&matrix[i][j]);
    }
}

for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        if(matrix[i][j]==0)
        {
            count++;
        }
    }
}

printf("====================================================================================================================================\n");
for(i=0;i<rows;i++)
{
    for(j=0;j<columns;j++)
    {
        printf("%d ",matrix[i][j]);
    }
    printf("\n");
}



int total=rows*columns;

printf("Zero elements: %d out of %d\n",count,total);
if(count>total/2)
{
    printf("Sparse");
}
else{
    printf("Not Sparse");
}


    return 0;
}