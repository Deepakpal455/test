#include<stdio.h>
//decleration
// void printHello();

// int main() {
//     printHello();  //function call
//     printHello();
//     return 0;
// }

// //function defination

// void printHello() {
//     printf("Hello\n");
//     printf("my name is deepak\n");
// }


void namaste();
void bonjour();

int main() {

    printf("enter f for french & i for indian:");
    char ch;
    scanf("%c",&ch);


    if(ch == 'i') {
        namaste();
    } else {
        bonjour();
    }
    return 0;
}

void namaste() {
    printf("namaste\n");
}

void bonjour() {
    printf("bonjour\n");
}


