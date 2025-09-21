#include<stdio.h>
#include<string.h>
int top=-1;
char stack[100];
void push(char c){
     stack[++top]=c;
}
char pop(){
    int vallue=stack[top--];
    return vallue;
}
int main(){
    char a[50];
    char b[50];
    scanf("%s",a);
    for (int i = 0; i < strlen(a); i++)
    {
        push(a[i]);
    }
    
    for (int i = 0; i < strlen(a); i++)
    {
        b[i]=pop();
        printf("%c",b[i]);
    }
   b[strlen(a)]='\0';
   return 0; 
}