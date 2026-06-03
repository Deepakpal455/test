#include<stdio.h>
int main(){
   //int arr[5] = {2,4,6,8,10};
   // //arr[1] = 8;
   // printf("%d\n",arr[1]); //1st method but this is not useful in large array list

   //SO WE USE LOOPS

   // for(int i = 0; i<=4; i++){
   //    printf("%d ",arr[i]);
   // }
   int arr[5];
   for(int i = 0; i<=4; i++){
      int a = i+1;
      printf("enter element number %d\n",i);
      scanf("%d",&arr[i]);
   }
   printf("%d",arr[1]);
   printf("\n");

   // int arr[4];
   // printf("enter first element:");
   // scanf("%d",&arr[0]);
   // printf("enter second element:");
   // scanf("%d",&arr[1]);
   // printf("enter third element:");
   // scanf("%d",&arr[2]);
   // printf("enter fourth element:");
   // scanf("%d",&arr[3]);

   // printf("%d\n",arr[2]);

   //print marks
   // int marks[3];
   // printf("enter phy:");
   // scanf("%d",&marks[0]);

   // printf("enter chem:");
   // scanf("%d",&marks[1]);

   // printf("enter maths:");
   // scanf("%d",&marks[2]);

   // printf("phy = %d,chem = %d,maths = %d",marks[0],marks[1],marks[2]);

   // printf("\n");

   //MARKS LESS THAN 35 print their index number

   int marks[10] = {10,20,40,50,60,70,80,30,25};
   for(int i = 0; i<=9; i++){
      if(marks[i]<35){
        // printf("%d\n",marks[i]);
        printf(" the index number of marks which are less than 35 is:%d\n",i);  //i stands for print the index value of marks which are less than 35
       
      }
   }

   //SUM OF ALL THE ELEMENTS IN ARRAY

   int add[6] = {1,2,3,4,5,6}; 
   int sum = 0;
   for(int i = 0; i<=5; i++){
      sum = sum+add[i];
   }
   printf("%d\n",sum);


   //MAXIMUN VALUE OF ELEMENT IN ARRAY
   int maxnumber[7] = {3,5,2,78,94,75,77};
   int max = maxnumber[0];
   for(int i = 1; i<=6; i++){
      if(max<maxnumber[i]){
         max = maxnumber[i];
      }
   }
   printf(" the maximum digit is:%d",max);
   
   return 0;
    
   


}


