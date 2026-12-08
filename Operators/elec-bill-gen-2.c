#include <stdio.h>

int main(){
float a , b;

printf("Service charges are Rs. 100\n");
printf("Enter the number of units consumed:");
scanf("%f",&a);

b=(a<100)?(a*2):
(a>100 && a<=300)?(100*2+(a-100)*3):
(a>300 && a<=500)?100*2+200*3+(a-300)*5:
(a>500 && a<=2000)?100*2+200*3+200*5+(a-500)*7;

c=(a>2000)?100*2+200*3+200*5+1500*7+(a-2000)*0.1:0;

printf("The electricity bill is: Rs. %f", b+100+c);

return 0;
}
