#include <stdio.h>
int main() {
int a = 5;
int b = 10;
printf("1 :  %d\n", a < b);
printf("2 :  %d\n", a > b);
printf("3 :  %d\n", a <= b);
printf("4 :  %d\n", a >= b);
printf("5 :  %d\n", a == b);
printf("6 :  %d\n", a != b);

printf("7 :  %d\n", a>2 & b<20);
printf("8 :  %d\n", a<2 & b<20);
printf("9 :  %d\n", a>2 | b<20);
printf("10:  %d\n", a<2 | b<20);



return 0;
}



//         78      64  32 16 8 4 2 1
//                  1   0  0 1 1 1 0

//         