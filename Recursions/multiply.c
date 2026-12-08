#include<stdio.h>

int multiply(int n, int m){

    if(n==0){
        return 1;
    }

    return m+multiply(n-1, m);
}
int main(){
    printf("%d", multiply(6, 7));
}