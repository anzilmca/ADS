#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 10

int rear = -1, front = -1;
int data, queue[MAX_SIZE];

void enqueue() {
  if ((front == 0 && rear == MAX_SIZE - 1) || (rear == (front - 1) % (MAX_SIZE - 1))){
   printf("\nQueue is full\n");
  }else{
    rear = (rear + 1) % MAX_SIZE;
    printf("\nEnter the data: ");
    scanf("%d", &data);
    queue[rear] = data;
    printf("\nElement inserted successfully.\n");
        
    if(front == -1){ 
      front = 0;
    }
  }
}

void dequeue() {
if(front == -1) {
  printf("\nQueue is empty\n");
}else{
  printf("\nDeleted node: %d\n", queue[front]);      
  if(front == rear){ 
    front = -1;
    rear = -1;
  }else{
    front = (front + 1) % MAX_SIZE;
    }
  }
}

void display() {
 if(front == -1) {
   printf("\nQueue is empty!\n");
  }else{
   printf("\nQueue elements are: ");
   int i = front;
   while (1) {
     printf("%d ", queue[i]);
    if (i == rear) {
       break;
     }
     i = (i + 1) % MAX_SIZE;
   }
  printf("\n");
    }
}

int main() {
  int ch;
  while (1) {
  printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
  printf("Enter your choice: ");
  scanf("%d", &ch);

  switch (ch) {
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
     printf("\nEnter valid choice\n");
  }
 }
 return 0;
}

