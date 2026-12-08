#include <stdio.h>

int main(){

int a;

printf("Service charges are Rs. 100\n");
printf("Enter the number of units consumed:");

scanf("%d",&a);


if(a<=100)
    printf("The electricity bill is: %d",     a * 2+100);
else if(a>100 && a<=300)
    printf("The electricity bill is: Rs. %d", a * 3+100);
else if(a>300 && a<=500)
    printf("The electricity bill is: Rs. %d", a * 5+100);
else if(a>500)
    printf("The electricity bill is: Rs. %d", a, a=((a * 5)+10%a)+100);
    return 0;
}