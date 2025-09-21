#include<stdio.h>
#define max 1000
int queue[max];
int front=0;
int back=-1;
void push(int a){
    queue[++back]=a;
}
int pop(){
    return queue[front++];
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",a+i);
    }
    int b[max]={0};
    int Max=0;
    for (int i = 0; i < n; i++)
    {
        if (Max<=a[i])
        {
            Max=a[i];
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        b[a[i]]++;
    }
    for (int  i = 0; i <= Max; i++)
    {
        if(b[i]>0)push(i);
    }
    int k;
    scanf("%d",&k);
    for (int i = 0; i <=back-k; i++)
    {
        pop();
    }
    for (int i = front; i <= back; i++)
    {
        printf("%d",queue[i]);
    }
    
}