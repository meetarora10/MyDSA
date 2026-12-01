// circular queue is a type of queue where the last item points back to the first. 
//this is so as to remove the drawback of the queue that i we remove some elements from the front and rear pointer is already on the top position, then it shows that queue is full but ideally there are spaces left are removing elements from the front. 
//These can be caught in a circular queue.
//new conditions of incrementing front and rear pointers is that front = (front+1)%N and rear = (rear+1)%N and 
//condition of overflow is count == N

#include<stdio.h>

#define MAX_SIZE 5
int queue[MAX_SIZE];
int front = -1,rear = -1, count=0;
void enqueue(int x){
    if(count==MAX_SIZE){
        printf("Overflow");
        return;
    }
    if(count==0){
        front=0;
    }
    rear = (rear+1)%MAX_SIZE;
    queue[rear] = x;
    count++;
}
int dequeue(){
    if(count==0){
        printf("Underflow");
        return -1;
    }

    int a = queue[front];
    count--;
    if(count==0){
        front = rear = -1;
    }else{
        front = (front+1)%MAX_SIZE;
    }
    return a;
}
void display(){
    if(count==0){
        printf("Queue is empty.");
        return;
    }
    int i=front;
    for(int j=0;j<MAX_SIZE;j++){
        printf("%d",queue[i]);
        i = (i+1)%MAX_SIZE;
    }
    printf("\n");
}
int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    display();
    printf("Deleted %d\n",dequeue());
    enqueue(6);
    display();
    return 0;
}
