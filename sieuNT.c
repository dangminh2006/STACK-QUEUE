#include<stdio.h>
#include<math.h>
#define max 100
int queue[max];
int front=0;
int back=-1;
void push(int a){
    queue[++back]=a;
}
int pop(){
    return queue[front++];
}
int isNT(int n){
    if(n<2)return 0;
    for(int i=2;i<=sqrt(n);i++)if(n%i==0)return 0;
    return 1;
}
int isspNT(int n){
    while(n>0){
        if(!isNT(n))return 0;
        n/=10;
    }
    return 1;
}
int main(){
    int n;
    scanf("%d",&n);
    for (int i = 2; i <n ; i++)
    {
        push(i);
    }
    while(front<=back){
        int x=pop();
        if(isspNT(x)){printf("%d  ",x);}
    }
    return 0;
}