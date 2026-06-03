#include<stdio.h>
int main(){
    int a;
    printf("enter the first value:");
    scanf("%d",&a);

    int b;
    printf("enter the second value:");
    scanf("%d",&b);

    a = a+b;
    b = a-b;
    a = a-b;

    printf("After swapping: a = %d, b = %d\n", a, b);
}