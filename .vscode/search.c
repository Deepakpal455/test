#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    int key = 7;
    for(int i = 0; i<=5; i++){
        if(arr[i]==key){
            printf("element found at index%d",i);
           
        } else{
            printf("not found")
        }
    }
    
}
