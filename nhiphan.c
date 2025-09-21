#include<stdio.h>
int top=-1;
int stack[100];
void push(int n){
    stack[++top]=n;
}
int pop(){
    int vallue;
    vallue=stack[top--];
    return vallue;
}
int main(){
    int n;
    int count=0;
    int b[100];
    printf("nhap n: ");
    scanf("%d",&n);
    while (n!=0)
    {
        push(n%2);
        count++;
        n=n/2;
    }
    for (int i = 0; i < count; i++)
    {
        b[i]=pop();
        printf("%d",b[i]);
    }
    
}