#include <stdio.h>
int main()
{
   int marks;

   printf("enter :");
   scanf("%d", &marks);

   //    if(marks<30 && marks<=100) {
   //     printf("fail\n");
   //    } else if(marks>30 && marks<=100) {
   //     printf("pass\n");
   //    } else {
   //     printf("wrong marks");
   //    }

   marks < 30 ? printf("fail\n") : printf("pass\n");

   // check the number divide by 2

   int x;

   printf("entr the nunber:");
   scanf("%d", &x);
   printf("%d\n", x % 2 == 0);

   // upper or lower case

   char ch;
   printf("enter the character:");
   scanf("%c", &ch);

   if (ch >= 'A' && ch <= 'Z')
   {
      printf("upper case\n");
   }
   else if (ch >= 'a' && ch <= 'z')
   {
      printf

          ("lower case\n");
   }
   else
   {
      printf("not english word");
   }

   return 0;
}
