//PRINT N TIMES HELLO WORLD

#include<stdio.h>
// void greeting(int n){
//     if(n==0) return;   //base case
//     printf("hello world\n"); FOR PRINT DECRESING ORDER PUT ONLY N ON THE PLACE OF HELLO WORLD
//     greeting(n-1);
// }
// int main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     greeting(n);
// }

//PRINT FACTORAIL WITH RECURSION

int factorial(int n){
    if(n==1 || n==0) return 1;
    int recans = n*factorial(n-1);
    return recans;
   // return n*factorial(n-1);
}

int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    factorial(n);
    int fact = factorial(n);
    printf("%d",fact);
    return 0;

}

//PRINT SUM OF N NUMBERS

// void sum(int n, int s){
//     if(n==0){
//         printf("%d",s);
//         return;
//     }
//     sum(n-1,s+n);
//     return;
// }

// int main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     sum(n,0);
//     return 0;

// }
