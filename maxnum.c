#include<stdio.h>

int main(){
 int a,b,c;
 
 printf("Enter 3 nums : ");
 scanf("%d%d%d",&a,&b,&c);
 
 if(a>b && a>c){
    printf("%d a is bigger",a);
 }else if(b>a && b>c){
   printf("%d b is bigger",b);
 }else{
   printf("%d c is bigger",c);
 }
 
 
 return 0;
}
