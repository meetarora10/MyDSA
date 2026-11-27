#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};
void insertBeg(struct Node **head,int val){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = *head;
    if(*head != NULL){
        (*head)->prev = newNode;
    }
    *head = newNode;
}
void insertEnd(struct Node *head, int val){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if(head == NULL){
        newNode->prev = NULL;
        return;
    }
    struct Node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}
void display(struct Node *head){
    struct Node *temp = head;
    while(temp != NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
    struct Node n1 = {1,NULL,NULL};
    struct Node n2 = {2,NULL,NULL};
    struct Node n3 = {3,NULL,NULL};
    struct Node *head = &n1;
    n1.next = &n2;
    n2.prev = &n1;
    n2.next = &n3;
    n3.prev = &n2;
    display(head);
    insertBeg(&head,4); 
    display(head);
    insertEnd(head,10);
    display(head);
    return 0;
}
