#include<stdio.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int d = 1;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            printf("%d ",d);
            d++;
        }
        printf("\n");
    }
    
}


