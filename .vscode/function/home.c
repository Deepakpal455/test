#include<stdio.h>
// int power(int a , int b){
//     if(b==0) return 1;
//     int recAns = a*power(a,b-1);
//     return recAns;
//     //return a*power(a,b-1);
// }
// int main(){
//     int a ;
//     printf("enter the base:");
//     scanf("%d,&a");
//     int b;
//     printf("enter the power:");
//     scanf("%d",&b);
//     int p = power(a,b);
//     printf("%d raised to the power %d is:",a,b,p);
//     return 0;
// }

//stair path

int stair(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    int totalways = stair(n-1)+stair(n-2);
    return totalways;
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int ways = stair(n);
    printf("%d",ways);
    return 0;
}