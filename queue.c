#include<stdio.h>
#include<stdlib.h>
#define MAX_SIZE 10
 int front=-1,rear=-1;
 int queue[MAX_SIZE],data,i;
 
 void enqueue(){
   if(rear == MAX_SIZE-1){
    printf("Queue is full\n");
   }else{
    printf("Enter the data:");
    scanf("%d",&data);
    rear++;
    queue[rear] = data;
    printf("%d  is inserted\n",data);
    if(front == -1){
     front =0;
    }
   }
 }
 
 void dequeue(){
  if(front == -1 || front > rear){
    printf("queue is empty\n");
  }else{
   printf("%d is deleted\n",queue[front]);
   front++;
  }
 }
 
 void display(){
  if(front == -1){
   printf("Queue is empty\n");
  }else{
   for(int i=front;i<=rear;i++){
    printf("%d ",queue[i]);
   }
  }
 }
 
int main(){
 
 int ch;

 
 while(1){
 
  printf("Enter option:\n1.enqueue\n2.dequeue\n3.display\n4.exit\n");
  scanf("%d",&ch);
 
  switch(ch){
    case 1:
      enqueue();
      break;
    case 2:
      dequeue();
      break;
    case 3:
      display();
      break;
    case 4:
      exit(0);
    default:
      printf("Enter valid input\n"); 
  }
 }
 return 0;
}
