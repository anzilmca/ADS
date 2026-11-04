#include<stdio.h>
#include<stdlib.h>
struct node{
 struct node *rep;
 struct node *next;
 int data;
};

 struct node *heads[50],*tails[50];
static int countroot=0;

void makeset(int x){
 struct node *new = (struct node*)malloc(sizeof(struct node));
 new->rep = new;
 new->next = NULL;
 new->data = x;
 heads[countroot] = new;
 tails[countroot++] = new; 
}

struct  node* find(int a){
 int i;
 struct node *tmp; 
 for(i=0;i<countroot;i++){
  tmp = heads[i];
  while(tmp != NULL){
   if(tmp->data == a){
    return tmp->rep;
   }else{
    tmp=tmp->next;
   }
  }
 }
 return NULL;
}

void unionsets(int a, int b)
{
    int pos, flag = 0, i;
    struct node *tail2;

    struct node *rep1 = find(a);
    struct node *rep2 = find(b);

    if (rep1 == NULL || rep2 == NULL)
    {
        printf("\nNot present");
        return;
    }

    if (rep1 == rep2)
        return;

    for (i = 0; i < countroot; i++)
    {
        if (heads[i] == rep2)
        {
            pos = i;
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        return;


    tail2 = tails[pos];

    countroot--;

    for (i = pos; i < countroot; i++)
    {
        heads[i] = heads[i + 1];
        tails[i] = tails[i + 1];
    }

    for (i = 0; i < countroot; i++)
    {
        if (heads[i] == rep1)
        {
            tails[i]->next = rep2;
            tails[i] = tail2;
            break;
        }
    }

    
    struct node *temp = rep2;

    while (temp != NULL)
    {
        temp->rep = rep1;
        temp = temp->next;
    }
}


int search(int x){
 struct node *tmp ;
 for( int i=0;i<countroot;i++){
  tmp = heads[i];
  if(heads[i]->data == x)
    return 1;
  while(tmp != NULL){
   if(tmp->data == x)
     return 1;
   tmp = tmp->next;
  }
 } 
 return 0;
}

int main(){
 int ch,x,y,i;
 
 struct node *rep =(struct node*)malloc(sizeof(struct node));
 while(1){
  
  printf("\n1:Make set \n 2:Display set representatives \n3.union \4. find set \n 5.exit \n");
  
  printf("Enter your choice:");
  scanf("%d",&ch);
  
  switch(ch){
    case 1:
     printf("Enter element:");
     scanf("%d",&x);
     
     if(search(x) == 1){
      printf("Elements already present");
     }else{
      makeset(x);
     }
     break;
    case 2:
     printf("The sets are\n");
     for(i = 0;i< countroot;i++){
      printf("%d",heads[i]->data);
     }
     break;
    case 3:
     printf("enter the two sets to union\n");
     printf("Enter first set: ");
     scanf("%d",&x);
     
     printf("enter second set:");
     scanf("%d",&y);
     
     unionsets(x,y);
     break;
    case 4:
     printf("Enter the value to find:");
     scanf("%d",&x);
     
     rep = find(x);
     
     if(rep == NULL){
       printf("\n Not present");
     }else{
      printf("\n Value %d is in set %d",x,rep->data);
     }
     break;
    case 5:
      printf("\nPress any key to exit...\n");
      exit(0);
      break;
    default:
      printf("Invalid choice\n");
  }
  
 }
 
 return 0;
}
