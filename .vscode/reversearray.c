//REVERSE OF THE ARRAY

#include<stdio.h>
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int brr[7];
    for(int i = 0; i<=6; i++){
        brr[i] = arr[6-i];
    }
    for(int i = 0; i<=6; i++){
        printf("%d ",brr[i]);
        
    }

    //CHECK ELEMENT PRESENT IN ARRAY
    printf("\n");

    int deep[8] = {1,2,3,4,5,6,4,7,8};
int x = 4;
for(int i = 0; i<=7; i++){
    if(deep[i]==x){
        printf("%d is present in the array and its index is %d\n",x,i);
        //break;
    }
}

//FIND DUPLICATE IN THE ARRAY

int dup[7] = {1,2,3,4,5,2,5};
for(int i = 0; i<=6; i++){
    for(int j = i+1; j<=6;j++){
        if(dup[i]==dup[j]){
            printf("%d is duplicate in the element\n",dup[i]);
            //break;
        }
    }
}
    return 0;
}


