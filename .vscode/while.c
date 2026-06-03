//DISPLAY GP 1,2,4,8,16,32........'N'

#include <stdio.h>
int main(){
    int n;
    printf("Enter a Number:");
    scanf("%d",&n);
    //1,2,4,8,16,32.......
    // int a = 1;
    // for(int i = 1; i<=n; i++){
    //     printf("%d ",a);
    //     a = a*2;
    // }

    for(int i = 1; i<=n; i++){
        printf("*");
    }
    printf("\n");

   


    
    return 0;

} 

