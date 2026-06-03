#include<stdio.h>
int main() {
    int num , reminder;
    printf("enter:");
    scanf("%d",&num);

    while(num>0) {
        reminder = num%10;
        printf("%d",reminder);
        num = num/10;
        
    }

    
}