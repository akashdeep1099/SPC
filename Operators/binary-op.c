#include <stdio.h>
int main() {
    printf("1 :  %d\n", 5 & 3);
    printf("2 :  %d\n", 5 | 3);
    printf("3 :  %d\n", 5 ^ 3);
    printf("4 :  %d\n", 5<<1);
    printf("5 :  %d\n", 5>>1);
    int a = 10;
    a+= 2;
    printf("6 :  %d\n", a);
    double b = 2;
    char x = 'A';
    printf("7 :  %d\n", sizeof(a));
    printf("8 :  %d\n", sizeof(b));
    printf("9 :  %d\n", sizeof(x));
    return 0;

}