#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
   struct node *next;
};
typedef struct node node;
node *front=NULL;
void push(node **queue){
    node *newnode=(node*)malloc(sizeof(node));
    if(*queue==NULL){*queue=newnode;return;}
    node *temp=*queue;
    while(temp->next!=NULL)temp=temp->next;
    temp->next=newnode;
}
void pop(node **queue){
    if(*queue==NULL)return;
    node *temp=*queue;
    (*queue)=(*queue)->next;
    free(temp);
}
int main(){
    node *queue=NULL;
    while (1)
    {
        /* code */
    }
    
}