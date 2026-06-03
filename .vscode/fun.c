#include <stdio.h>
int main(){
    // int m1,m2,m3,m4,m5;
    // int sum;
    // float percentage;

    // printf("enter the marks of the subjects:");
    // scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);

    // sum = m1+m2+m3+m4+m5;
    // percentage = (sum/500.0)*100;

    // printf("the total marks are:%d\n",sum);
    // printf("percentage is= %.2f",percentage);/

    //calculate area

    // float radius,area;
    // int pi = 3.14;

    // printf("enter teh radius:");
    // scanf("%f",&radius);

    // area = pi*radius*radius;

    // printf("the area is: %.2f",area);

   
// sum of the natural numbers

    // int n, sum = 0;

    // printf("Enter a natural number: ");
    // scanf("%d", &n);

    // sum = n * (n + 1) / 2;

    // printf("Sum of first %d natural numbers = %d", n, sum);




    int n;
    int a = 0, b= 1,c;

    printf("enter the number:");
    scanf("%d",&n);

    printf("series is:");
    for(int i = 1; i<=n; i++){
        printf("%d",a);
        c = a+b;
        a = b;
        b = c;
    }

    return 0;
}


   
  

   

    

    
