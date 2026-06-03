// #include<stdio.h>
// int main() {
//     int age;

//     printf("enter");
//     scanf("%d",&age);
//     if(age>18) {
//         printf("adult\n");
//     //     printf("drive\n");
//     //     printf("vote");
//     // }
//     // else {
//     //     printf("not adult");
//      }
//      else if(age>13 && age <18) {
//         printf("tennager\n");
//      }
//      else {
//         printf("child\n");
//      }


//      //TERNARY OPERATOR

//      age >=18? printf("adult"):printf("not adult");
//      return 0;

//      }


//switch operator

#include<stdio.h>

   int day;
   int main() {

   printf("enter day");
   scanf("%d",&day);

   switch(day) {
      case 1 : printf("monday\n");
               break;
      case 2 : printf("tuesday\n");
               break;
      case 3 : printf("wednesday\n");
              break;
      case 4 : printf("thursday\n");
              break;
      case 5 : printf("friday\n");
              break;
      case 6 : printf("saturday\n");
              break;
      case 7 : printf("sunday\n");
              break;
      default : printf("invalid operator");        


   

     
   }
   return 0;
}     
    


    
    