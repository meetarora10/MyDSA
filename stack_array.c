// stack follows LIFO and is used in dfs, infix to postfix, evaluation of postfix expressions.

#include <stdio.h>
#define MAX_SIZE 5
int stack[MAX_SIZE];
int top = -1;
void push(int x){
    if(top == MAX_SIZE-1){
        printf("Overflow cond");
        return;
    }
    stack[++top] = x;
}
int pop(){
    if(top==-1){
        printf("Underflow");
        return -1;
    }
    int x = stack[top--];
    return x;
}
void display(){
    if(top==-1){
        printf("Underflow");
        return;
    }
    for(int i=0;i<top+1;i++){
        printf("%d\n",stack[i]);
    }
}
int main(){
    push(10);
    push(20);
    push(30);
    display();
    printf("Popped element from stack : %d\n",pop());
    display();
    return 0;
}
