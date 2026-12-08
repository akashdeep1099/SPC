// #include <stdio.h>
// int printmyname(

5
// ){
 //     printf("My name is John Doe\n");
 //     return 0;
 // 
//     printmyname();
//     return 0;
// }


// #include <stdio.h>
// int printmyname(int a){
//     printf("%d",a);
//     return 0;
// }
// int main(){
//     int a;
//     scanf("%d",&a);
//     printmyname(a);
//     return 0;
// }
#include <stdio.h>
int printmyname(int a, int b){
    printf("%d",a-b);
    return 0;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    printmyname(a,b);
    return 0;
}
