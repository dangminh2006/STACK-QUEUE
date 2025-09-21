#include<stdio.h>
#include<stdlib.h>
typedef struct node{int data;
struct node *next;}node;
node *makenode(int x){
    node *newnode=(node*)malloc(sizeof(node));
    newnode->data=x;
    newnode->next=NULL;
    return newnode;
}
void push(int x,node **head){
     node *newnode=makenode(x);
     if(*head==NULL){*head=newnode;return;}
     node *temp=*head;
     while (temp->next!=NULL)
     {
        temp=temp->next;
     }
     temp->next=newnode;
}
int pop(node **head){
    node *temp=*head;
    if(temp->next==NULL){
        int n=temp->data;
        free(temp);
        *head=NULL;
        return n;
    }
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    int n=temp->next->data;
    free(temp->next);
    temp->next=NULL;
    return n;
}
int main(){
    node *head=NULL;
    int n;
    scanf("%d",&n);
    while(n!=0){
        push(n%2,&head);
        n/=2;
    }    
    while(head!=NULL){
        printf("%d ",pop(&head));
    }
}