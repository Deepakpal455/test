#include<stdio.h>
// //int main(){
// int a = 5;
// int* x = &a;
// printf("%p\n",x);
// printf("%p\n",&x);
// printf("%d",*x);

// //printf("%p",&a);

// }

//SWAP TWO NUMBERS USING POINTERS

void swap(int* x, int*y){
    int temp;
    temp = *x; // temp = 2
    *x = *y; // a = 5
    *y = temp; // *y = 2 --> b = 2
    return;
}

int main(){
    int a = 2;
    int b = 5;
    swap(&a,&b);
    printf("the value of a is:%d\n",a);
    printf("the value of b is:%d\n",b);
    return 0;
}