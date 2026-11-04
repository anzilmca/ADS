#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 5
int data;
int top = -1;
int stack[MAX_SIZE ];
void push(){
 if(top == MAX_SIZE -1){
  printf("stack overflow");
 }else{
  printf("Enter elements:");
  scanf("%d",&data);
  top++;
  stack[top] = data;
  printf("%d pushed to stack\n",data);
 }
}

void pop(){
 if(top == -1){
  printf("Underflow\n");
 }else{
  printf("%d deleted from stack\n",stack[top]);
  top--;
 }
}

void display(){
 if(top == -1){
  printf("stack underflow\n");
 }else{
   for(int i=top;i>=0;i--){
    printf("%d ",stack[i]);
   }
 }
}

int main(){
  int ch;
    
  while(1){
     printf("Enter choice:\n1.push\n2.pop\n3.display\n4.exit\n");
     scanf("%d",&ch);
     
     switch(ch){
      case 1:
      	push();
      	break;
      case 2:
       pop();
       break;
      case 3:
       display();
       break;
      case 4:exit(0);
      default:
       printf("Invalid state\n");
     }
  }
}
