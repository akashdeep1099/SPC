// #include <stdio.h>
// int main() {

//     int i,j;
//     int n=5;
  
//    for(i=1;i<=n;i++)
//     {
//      for(j=1;j<=i;j++)
//      {
//           printf("%d",j);
//      }
//      printf("\n");
//     }     
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int i,j;
//     int n=4;
//     int num=1;


//     for(i=1;i<=n;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("%d ",num);
//             num=num+1;
//         }
//         printf("\n");
//     }

//     return 0;
// }

#include <stdio.h>
int main() {
    int i,j,k;
    int n=70;

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

