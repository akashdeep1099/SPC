#include <stdio.h>  
int main(){

    int b[10],sum=0,max=0,min=0,n,newlement,pos;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    printf("\n==================================================\n");

    scanf("%d",&pos);

    printf("\n==================================================\n");
    for(int i=pos;i<n-1;i++){
        b[i]=b[i+1];
    }
    printf("\n==================================================\n");
    for(int i=0;i<n-1;i++){
        printf("%d ",b[i]);
    }
}