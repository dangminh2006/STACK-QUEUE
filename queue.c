#include<stdio.h>
int queue[100];
int front=0;
int back=-1;
void push(int c){
     queue[++back]=c;
}
int pop(){
   return queue[front++];
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    int b[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",a+i);
        push(a[i]);
    }
    int k;
    scanf("%d",&k);
    for (int i = 0; i <k%n ; i++)
    {
        int temp=pop();
        queue[++back]=temp;
    }
    for (int i = front; i <= back; i++)
    {
        printf("%d   ",queue[i]);
    }
    
}