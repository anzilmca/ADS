#include<stdio.h>
#include<stdlib.h>
int count = 0;

struct Node{
struct Node *prev;
 int data;
 struct Node *next;
}

*new,*head=NULL,*h;

void create(){
 new = (struct Node*)malloc(sizeof(struct Node));
 printf("Enter the data to the node:");
 scanf("%d",&new->data);
 new->prev = NULL;
 new->next = NULL;
}

void ins_beg(){
 create();
 if(head == NULL){
  head = new;
 }else{
 new->next = head;
 head->prev = new;
 head = new;
 }
 count++;
}

void ins_end(){
create();
if(head == NULL){
head = new;
}else{
h = head;
while(h->next!=NULL){
h=h->next;
}
h->next = new;
new->prev=h;
}
count++;
}

void ins_pos(){
 int pos,i;
 printf("Enter the position:");
 scanf("%d",&pos);
 if(pos==1)
  ins_beg();
 else if(pos == count+1)
  ins_end();
 else if((pos>count+1) || pos<1)
  printf("Invalid position\n");
 else{
  create();
  h = head; 
  for(i=1;i<pos-1;i++){
   h=h->next;
  }
  new->next = h->next;
  new->prev = h;
  h->next->prev= new;
  h->next= new;
  count++;
}

}
void del_beg(){
 if(head == NULL){
 printf("List is empty\n");
 }else{
  h = head;
  head = head->next;
  if(head != NULL){
   head->prev = NULL;
  }
  free(h);
  count--;
  printf("Node deleted from beginning\n");
 }
}

void del_end(){
  if(head == NULL){
   printf("List is empty\n");
  }else if(head->next == NULL){
   free(head);
   head = NULL;
   count--;
   printf("Node deleted from end\n");
  }else{
   h = head;
   while(h->next != NULL){
   h = h->next;
  }
  h->prev->next = NULL;
  free(h);
  count--;
  printf("Node deleted from end\n");
  }
}


void del_pos(){
 int pos, i;
 printf("Enter the position to delete:");
 scanf("%d", &pos);
 if(pos < 1 || pos > count){
  printf("Invalid position\n");
 }else if(pos == 1){
  del_beg();
 }else if(pos == count){
  del_end();
 }else{
  h = head;
  for(i = 1; i < pos; i++){
   h = h->next;
  }
  h->prev->next = h->next;
  h->next->prev = h->prev;
  free(h);
  count--;
  printf("Node deleted from position %d\n", pos);
 }
}

void search(){
 int val, pos = 1, found = 0;
 if(head == NULL){
  printf("List is empty\n");
  return;
 }
 printf("Enter the element to search:");
 scanf("%d", &val);
 h = head;
 while(h != NULL){
  if(h->data == val){
  printf("Element found at position %d\n", pos);
  found = 1;
  break;
 }
 h = h->next;
 pos++;
 }
 if(!found){
   printf("Element not found in the list\n");
 }
}


void display(){
 if(head == NULL){
 printf("list is empty\n");
 }else{
 h=head;
 printf("Linked list elements are: ");
 while(h != NULL){
 printf("%d <-> ", h->data);
 h = h->next;
 }
  printf("NULL\n");
 }
}


int main(){

int ch;

while(1){
 printf("\nChoose Option:\n");
 printf("1) Insert at beginning \n2) Insert at end \n3) Insert at a position \n4) Display \n5) Delete at beginning \n6) Delete at end\n7)    Delete at a position \n8) Search \n9) Exit\n");

printf("Enter choice:");
scanf("%d",&ch);

switch(ch){
	case 1:
	 ins_beg();
	 break;
	case 2:
	 ins_end();
	 break;
	case 3:
	 ins_pos();
	 break;
	case 4:
	 display();
	 break;
	case 5:
	 del_beg();
	 break;
	case 6:
	 del_end();
	 break;
	case 7:
	 del_pos();
	 break;
	case 8:
	 search();
	 break;
	case 9:
	 exit(0);
	 break;
	default:
	 printf("Enter valid choice\n");
}
}
return 0;
}

