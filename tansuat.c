#include<stdio.h>
#include<string.h>
char stack[100];
int top=-1;
void push(char c){
    stack[++top]=c;
}
char pop(){
    char vallue=stack[top--];
    return vallue;
}
int main(){
    char a[50];
    int b[50];
    int count=1;
    scanf("%s",a);
    for (int i = 0; i < strlen(a); i++)
    {
        if(a[i+1]==a[i]){
            count++;
        }
        else
        {
            push(a[i]);
            printf("%c%d",pop(),count);
            count=1;
        }
        
    }


}