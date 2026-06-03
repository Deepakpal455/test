// #include<stdio.h>
// void england(){
//     printf("you are in england\n");
//     return;
// }
// void australia(){
//     printf("you are in Australia\n");
//     england(); //Calling england
//     return;
// } 

// void india(){
//     printf("you are in india\n");
//     australia();  //Calling Australia
//     return;
// }

// int main(){
//     india();  //Calling India
//     return 0;
// }



//ADD NUMBERS WITH THE HELP OF FUNCTION

// #include<stdio.h>
// int add(int a, int b){
//     return a+b;
// }
// int main(){
//     int a;
//     printf("enter first number:");
//     scanf("%d",&a);

//     int b;
//     printf("enter seconf number:");
//     scanf("%d",&b);

//     int sum = add(a,b);
//     printf("the answer is %d", sum);
//     return 0;
// }


//FIND ROOT

#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);

    int root = sqrt(n);
    printf("the square root is:%d\n",root);


    //power 

    int q = pow(5,2);
    printf("%d\n",q);



    //pascal triangle

    int a;
    printf("enter the number:");
    scanf("%d",&a);
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    

    


return 0;
}




