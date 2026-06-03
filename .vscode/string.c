#include<stdio.h>
int main(){
    char arr[5] = {'a','b','c','d','e'};
    printf("%c\n",arr[1]);

//ASSCAI VALUE

    char ch = 'A';
    printf("%d\n",ch);


    char hello[5] = {'a','b','c','d','e'};
    for(int i = 0; i<=4; i++){
        printf("%c",hello[i]);
    }
    printf("\n");

    char clg[] = "hello world";
    int i = 0;
    while(i<11){
        printf("%c",clg[i]);
        i++;
    }
    return 0;
}

