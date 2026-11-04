#include <stdio.h>
#include <stdlib.h>

int count = 0;

struct node {
    int data;
    struct node* next;
} 

*new_node, *head = NULL, *h, *l, *sl;

void create() {
    new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter the data to the node: ");
    scanf("%d", &new_node->data);
    new_node->next = NULL;
}

void ins_beg() {
    create();
    if (head == NULL) {
        head = new_node;
    } else {
        new_node->next = head;
        head = new_node;
    }
    count++;
}

void ins_end() {
    create();
    if (head == NULL) {
        head = new_node;
    } else {
        h = head;
        while (h->next != NULL) {
            h = h->next;
        }
        h->next = new_node;
    }
    count++;
}

void ins_pos() {
    int pos, i;
    printf("Enter the position: ");
    scanf("%d", &pos);
    
    if (pos == 1) {
        ins_beg();
    } else if (pos == count + 1) {
        ins_end();
    } else if ((pos > count + 1) || (pos < 1)) {
        printf("Invalid position!\n");
    } else {
        create();
        h = head;
        for (i = 0; i < pos - 2; i++) {
            h = h->next;
        }
        new_node->next = h->next;
        h->next = new_node;
        count++;
    }
}

void display() {
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        h = head;
        printf("Linked list elements are: ");
        while (h != NULL) {
            printf("%d -> ", h->data);
            h = h->next;
        }
        printf("NULL\n");
    }
}

void del_beg() {
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        h = head;
        head = head->next;
        printf("Deleted element is %d\n", h->data);
        free(h);
        count--;
    }
}

void del_end() {
    if (head == NULL) {
        printf("List is empty\n");
    } else if (head->next == NULL) {
        printf("Deleted element is %d\n", head->data);
        free(head);
        head = NULL;
        count--;
    } else {
        l = head;
        sl = head;
        while (l->next != NULL) {
            sl = l;
            l = l->next;
        }
        sl->next = NULL;
        printf("Deleted element is %d\n", l->data);
        free(l);
        count--;
    }
}

void del_pos() {
    int pos, i;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    printf("Enter the position to delete: ");
    scanf("%d", &pos);
    
    if (pos < 1 || pos > count) {
        printf("Invalid position!\n");
    } else if (pos == 1) {
        del_beg();
    } else if (pos == count) {
        del_end();
    } else {
        l = head;
        sl = head;
        for (i = 0; i < pos - 1; i++) {
            sl = l;
            l = l->next;
        }
        sl->next = l->next;
        printf("Deleted element is %d\n", l->data);
        free(l);
        count--;
    }
}

int main() {
    int ch = 0;
    do {
        printf("\nChoose option:\n");
        printf("1) Insert at beginning\n");
        printf("2) Insert at end\n");
        printf("3) Insert at a position\n");
        printf("4) Delete at beginning\n");
        printf("5) Delete at end\n");
        printf("6) Delete at a position\n");
        printf("7) Display\n");
        printf("8) Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        
        switch (ch) {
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
              del_beg(); 
              break;
            case 5: 
              del_end(); 
              break;
            case 6: 
              del_pos(); 
              break;
            case 7: 
              display(); 
              break;
            case 8: 
              printf("Exiting...\n"); 
              break;
            default: 
              printf("Wrong Choice!\n");
        }
    } while (ch != 8);
    
    return 0;
}

