#include <stdio.h>  
int main(){

    int b[10],sum=0,max=0,min=0,n,newlement,pos;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    printf("\n==================================================\n");

    scanf("%d %d",&newlement,&pos);

    printf("\n==================================================\n");
    for(int i=n;i>pos;i--){
        b[i]=b[i-1];
    }
    b[pos]=newlement;
    printf("\n==================================================\n");
    for(int i=0;i<n+1;i++){
        printf("%d ",b[i]);
    }
}