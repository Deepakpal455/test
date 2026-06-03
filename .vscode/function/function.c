#include<stdio.h>
// void greeting(int n){
//     //if(n==0) return;
//    for(int i = 1; i<=n; i++){
//        printf("hello world\n");
//     //    printf("%d",n);
//     //    greeting(n-1);
//     }
    
// }
// int main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     greeting(n);
//     return 0;
// }



// 'A' RAISED TO THE POWER OF 'B'

int power(int a , int b){
    int x = 1;
    for(int i = 1; i<=b; i++){
        x = x*a;
    }
    return x;
}

int main(){
    int a;
    printf("enter base:");
    scanf("%d",&a);
    int b;
    printf("enter power:");
    scanf("%d",&b);
    int p = power(a,b);
    printf("%d raised to the power %d is: %d",a,b,p);
    return 0;
}