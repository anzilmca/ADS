#include<stdio.h>
#include<stdlib.h>

int count=0;

struct node {
    int data;
    struct node* next;
} *new_node, *head=NULL, *h, *l, *sl; 

void create() {
    new_node = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data to the node: ");
    scanf("%d", &new_node->data);
    new_node->next = NULL;
}

void push() {
    create();
    if(head == NULL) {
        head = new_node;
    } else {
        h = head;
        while(h->next != NULL) {
            h = h->next;
        }
        h->next = new_node;
    }
    count++;
}

void pop() {
    if(head == NULL) {
        printf("List is empty\n");
    } 

    else if(head->next == NULL) { 
        printf("Deleted element is %d\n", head->data);
        free(head);
        head = NULL;
        count--;
    } 
    else {
        l = head;
        sl = head;
        while(l->next != NULL) {
            sl = l;
            l = l->next;
        }
        sl->next = NULL;
        printf("Deleted element is %d\n", l->data);
        free(l);
        count--;
    }
}

void display() {
    if(head == NULL) {
        printf("List is empty\n");
    } else {
        h = head;
        printf("Linked list elements are: ");
        while(h != NULL) {
            printf("%d -> ", h->data);
            h = h->next;
        }
        printf("NULL\n");
    }
}

void search() {
    int se, i = 0, f = 0;
    h = head;
    if(head == NULL) {
        printf("List is empty\n");
    } else {
        printf("Enter the data to be searched: ");
        scanf("%d", &se);
        while(h != NULL) {
            i++;
            if(h->data == se) {
                printf("Element %d is found at position %d\n", se, i);
                f++;
            }
            h = h->next;
        }
        if(f == 0) {
            printf("Element is not found\n");
        }
    }
}


int main() {
    int ch;
    do {
        printf("\nChoose option \n");
        printf("1)push \n2)pop \n3)Search \n4)Display \n5)Exit\n");
        scanf("%d", &ch);
        switch(ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: search(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Wrong Choice\n");
        }
    } while(1);

    return 0; 
}

