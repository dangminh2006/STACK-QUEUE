#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
     struct node *next;
};
typedef struct node node;
node *top=NULL;
int isEmpty(){
    return top==NULL;
}
void push(int a){
     node *newnode=(node*)malloc(sizeof(node));
     if(!newnode){printf("ko the cap phay bo nho");
    return; }
    newnode->data=a;
    newnode->next=top;
    top=newnode;
    printf("da push vao stack!!!! ");
}
int pop(){
    if (isEmpty)
    {
        printf("ko pop dc!!!! ");
        return -1;
    }
    node *tmp=top;
    int fake=top->data;
    top=top->next;
    free(tmp);
    return fake;
}