#include<stdio.h>
#include<math.h>
#include<stdlib.h>
struct node{
      int data;
      struct node *next;
};
typedef struct node node;
node *makenode(int x){
    node *newnode=(node*)malloc(sizeof(node));
    newnode->data=x;
    newnode->next=NULL;
    return newnode;
}
void push(node **head,int x){
     node *newnode=makenode(x);
     if(*head==NULL){*head=newnode;return;}
     node *tmp=*head;
     while(tmp->next!=NULL){
        tmp=tmp->next;
     }
     tmp->next=newnode;
}
int pop(node **head){
    if(*head==NULL)return 0;
    node *temp=*head;
    if(temp->next==NULL){
        int n=temp->data;
        free(temp);
        *head=NULL;
        return n;
    }
    while (temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    int n=temp->next->data;
    free(temp->next);
    temp->next=NULL;
    return n;
}
void in(node *head){
    node *temp=head;
     while (temp!=NULL)
     {
        printf("%d ",temp->data);
        temp=temp->next;
     }
    
}
void is_soNT(node **head){
    int fake=pop(head);
    for (int i = 2; i < fake; i++)
    {
        if(fake%i==0){return;}
    }
        printf("%d ",fake);
}
int main(){
    node *head=NULL;
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        int tmp;
        scanf("%d",&tmp);
        push(&head,tmp);
    }
    in(head);
    printf("\n");
    while(head!=NULL){
          is_soNT(&head);      
    }
}