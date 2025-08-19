#include <stdio.h>
void print_leader(int arr[],int n){
   int right_maxNumber = arr[n-1];
   for (int i = n-2; i>=0;i--){
       if(arr[i]> right_maxNumber){
           right_maxNumber = arr[i];
           printf("%d",right_maxNumber);
           }
   }
  getc; 
}
int main() {
    int size;
    printf("Enter size of array :");
    scanf("%d",&size);
    
   int arr[size];
   printf("Enter array elements");
   for(int i=0;i<size;i++){
       scanf("%d",&arr[i]);
   }
   print_leader(arr,size);
    return 0;
}
