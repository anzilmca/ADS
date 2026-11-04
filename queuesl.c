#include<stdio.h>
#include<stdlib.h>
int count =0;
struct Node{
 int data;
 struct Node* next;
}
*new,*head,*sl,*h,*l;

void create(){
 new=(struct Node*)malloc(sizeof(struct Node));
 printf("Enter the data to be inserted:");
 scanf("%d",&new->data);
 new->next=NULL;
}

void enqueue(){
 create();
 if(head==NULL){
  head = new;
 }else{
  h=head;
  while(h->next!=NULL){
   h=h->next;
  }
  h->next = new;
 }
 count++;
}

void dequeue(){
 if(head == NULL){
  printf("List is empty\n");
 }else{
  h = head;
  head = head->next;
  printf("Deleted elemts is %d\n",h->data);
  free(h);
  count--;
 }
}


void display(){
 if(head==NULL){
  printf("List is empty\n");
 }else{
  h = head;
  printf("Linked list elements are:");
  while(h!=NULL){
   printf("%d->",h->data);
   h=h->next;
  }   
 }
}



int main(){
  int ch;
  while(1){
   printf("Enter the choice:\n1)Enqueue\n2)Dequeue\n3)display\n4)exit\n");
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
      printf("Enter valid choice..\n");
   }
  }
  return 0;
}
