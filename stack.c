#include<stdio.h>
#include <stdlib.h>
#define MAX_SIZE 5
int stack[MAX_SIZE],data,i,size;
int top=-1;
void push(){
	if(top == MAX_SIZE-1){
	 printf("stack overflow\n");
	}else{
	 printf("Enter element");
	 scanf("%d",&data);
	 top++;
	 stack[top] = data;
	 printf("%d inserted to stack\n",data);
	}
}

void pop(){
 if(top == -1){
  printf("Stack underrflow\n");
 }else{
  printf("%d popped from stack",stack[top]);
  top--;
 }
}

void display(){
 if(top==-1){
  printf("stack underflow");
 }else{
   printf("The elements in stack:");
   for(int i=top;i>=0;i--){
     printf("%d ",stack[i]);
   }
 }
}
int main(){

  
  while(1){
  	int ch;
  	printf("\nEnter your choice:\n 1)Push \n 2)Pop \n 3)Display \n4)exit\n");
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
  	  case 4: exit(0);
  	  default:
  	  	printf("Invalid");
  	}
  }
}

