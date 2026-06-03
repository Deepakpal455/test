#include<stdio.h>
int main(){
    int n;
    printf("enter number of rows:");
    scanf("%d",&n);
    int m;
    printf("enter number of columns:");
    scanf("%d",&m);

    for(int i = 1; i<=n; i++){
        for(int i = 1; i<=m; i++){
            printf("*");
        }
        printf("\n");
    }

    //number pattern

     int c;
    printf("enter:");
    scanf("%d",&c);
    for(int i = 1; i<=c; i++){
        for(int j = 1; j<=i; j++){
            printf("%d",j);
        }
        printf("\n");
    }


}