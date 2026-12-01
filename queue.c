// queue is implemeted in FIFO just like a queue of people , but suffers from false overflow problem
// which is fixed by circular queue.
#include<stdio.h>

# define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void enqueue(int a){
    if(rear == MAX-1){
        printf("Overflow");
        return;
    }
    if(front==-1){
        front = 0;
    }
    queue[++rear] = a;
}
int dequeue(){
    if(front==-1){
        printf("Empty queueu");
        return -1;
    }
    int a = queue[front++];
    if(front>rear){
        front=rear=-1;
    }
    return a;
}
void display(){
    if(front==-1){
        printf("Empty queueu");
        return;
    }
    for(int i=front;i<=rear;i++){
        printf("%d",queue[i]);
    }
    printf("\n");
}
void main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    display();
    printf("%d\n",dequeue());
    enqueue(5);
    display();
    return;
}
