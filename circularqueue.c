#include <stdio.h>  
#include <stdlib.h>  

int rear = -1, front = -1; 
int data, queue[10], size, i;  

void enqueue() 
{ 
if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))) { 
    printf("\nThe queue is full\n"); 
}else{ 
        printf("\nEnter the data: ");  
        scanf("%d", &data);  
      
        if (front == -1) { 
            front = 0; 
            rear = 0; 
            queue[rear] = data; 
        } else {
            rear = (rear + 1) % size; 
            queue[rear] = data; 
        }
        printf("\nThe element is inserted\n");  
    } 
} 

void dequeue() 
{ 
    if (front == -1) { 
        printf("\nThe queue is empty\n"); 
    } else { 
        if (front == rear) 
        { 
            printf("\nThe deleted element is %d\n", queue[front]);  
            front = -1; 
            queue[rear] = 0; 
            rear = -1; 
        } else 
        { 
            printf("\nThe deleted element is %d\n", queue[front]);  
            front = (front + 1) % size; 
        } 
    } 
} 

void display() 
{ 
    if (front == -1) 
    { 
        printf("\nThe queue is empty\n"); 
    } else { 
        printf("\nElements are: ");  
        if (front <= rear) 
        { 
            for (i = front; i <= rear; i++) 
            { 
                printf("\t%d", queue[i]); 
            } 
        } else 
        { 
            for (i = front; i < size; i++) 
            { 
                printf("\t%d", queue[i]); 
            } 
            for (i = 0; i <= rear; i++) 
            { 
                printf("\t%d", queue[i]); 
            } 
        } 
        printf("\n");
    } 
} 

int main() 
{ 
    int ch; 
    printf("Enter the size (Max 10): ");  
    scanf("%d", &size); 
    
    if (size > 10 || size <= 0) {
        printf("Invalid size selection.\n");
        return 0;
    }
    do 
    { 
        printf("\nEnter your choice \n1. For insert \n2. For delete \n3. For display \n4. For exit\nChoice: ");  
        scanf("%d", &ch); 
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
                printf("\nInvalid choice\n"); 
        } 
    } while(1); 
    return 0;
}

