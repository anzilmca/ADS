#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* lchild;
    int data;
    struct node* rchild;
}*root = NULL,*new,*p,*tp,*t;

void search(struct node* rt){
    if(new->data < rt->data){
        if(rt->lchild == NULL){
            rt->lchild = new;
        }else{
            search(rt->lchild);
        }
    }else if(new->data > rt->data){
        if(rt->rchild == NULL){
            rt->rchild = new;
        }else{
            search(rt->rchild);
        }
    }
}

void insert(){
    new = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data to the node:");
    scanf("%d",&new->data);
    new->lchild = NULL;
    new->rchild = NULL;
    if(root == NULL){
        root = new;
    }else{
        search(root);
    }
}

void preorder(struct node* rt){
    if(rt != NULL){
        printf("%d ", rt->data);
        preorder(rt->lchild);
        preorder(rt->rchild);
    }
}

void inorder(struct node* rt){
    if(rt != NULL){
        inorder(rt->lchild);
        printf("%d ", rt->data);
        inorder(rt->rchild);
    }
}

void postorder(struct node* rt){
    if(rt != NULL){
        postorder(rt->lchild);
        postorder(rt->rchild);
        printf("%d ", rt->data);
    }
}

struct node* deleteNode(struct node* rt, int key){
    if(rt == NULL){
        return rt;
    }
    if(key < rt->data){
        rt->lchild = deleteNode(rt->lchild, key);
    }else if(key > rt->data){
        rt->rchild = deleteNode(rt->rchild, key);
    }else{
        if(rt->lchild == NULL){
            t = rt->rchild;
            free(rt);
            return t;
        }else if(rt->rchild == NULL){
            t = rt->lchild;
            free(rt);
            return t;
        }
        tp = rt->rchild;
        while(tp && tp->lchild != NULL){
            tp = tp->lchild;
        }
        rt->data = tp->data;
        rt->rchild = deleteNode(rt->rchild, tp->data);
    }
    return rt;
}

void delete(){
    int key;
    if(root == NULL){
        printf("Tree is empty\n");
        return;
    }
    printf("Enter data to delete: ");
    scanf("%d", &key);
    root = deleteNode(root, key);
}

int main(){
    int ch;
    do{
        printf("\n1)Insert \n2)Preorder\n3)Postorder \n4)Inorder \n5)Delete \n6)Exit");
        printf("\n choose option:");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                insert();
                break;
            case 2:
                if(root == NULL)
                    printf("tree is empty");
                else
                    preorder(root);
                break;
            case 3:
                if(root == NULL)
                    printf("tree is empty");
                else
                    postorder(root);
                break;
            case 4:
                if(root == NULL)
                    printf("root is empty");
                else
                    inorder(root);
                break;
            case 5:
                delete();
                break;
            case 6:
                exit(0);
            default:
                printf("Wrong choice");
                break;
        }
    }while(1);
    return 0;
}

