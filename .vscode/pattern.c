//STAR PATTERN

#include<stdio.h>
int main(){
    int n;
    printf("enter:");
    scanf("%d",&n);

    for(int i = 1; i<=n; i++){
        for(int i = 1; i<=n; i++){
            printf("*");
        }
        printf("\n");
        
    }

    //increasing order

    int a;
    printf("enter:");
    scanf("%d",&a);

    for(int i = 1; i<=a; i++){
        for(int j = 1; j<=i; j++){
            printf("* ");
        }
        printf("\n");
    }

    //decreasing order
    int b;
    printf("enter:");
    scanf("%d",&b);
    for(int i = 1; i<=b; i++){
        for(int j = 1; j<=b+1-i; j++){
            printf("* ");
        }
        printf("\n");
    }

    // number in sequence in ascending order

    int c;
    printf("enter number:");
    scanf("%d",&c);
    int d = 1;
    for(int i = 1; i<=c; i++){
        for(int j = 1; j<=i; j++){
            printf("%d ",d);
            d++;
        }
        printf("\n");
    }

    // number in increasing order
    int m;
    printf("enter a number:");
    scanf("%d",&m);
    int k = 1;
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=m; j++){
            printf("%d ",k);
            k++;
        }
        printf("\n");
    }
   
}