#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);

    int root = sqrt(n);
    printf("the square root is : %d\n",root);

    //power
    int q = pow(2,3);
    printf("power is %d",q);
    return 0;
}