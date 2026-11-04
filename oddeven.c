#include<stdio.h>
int main(){
  int num;
  
  printf("Enter num:");
  scanf("%d",&num);
  
  if(num % 2 == 0){
    printf("Num is even");
  }else{
    printf("Num is odd");	
  }	
  
  return 0;
}
