#include <stdio.h>
 
struct Node{
    int data;
    struct Node *next;
};
void printList(struct Node *head){
    struct Node* temp = head;
    while(temp!= NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
struct Node* reverseList(struct Node *head){
    struct Node *prev = NULL;
    struct Node *curr = head;
    while(curr != NULL){
        struct Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}
void main(){
    struct Node n1 = {10,NULL};
    struct Node n2 = {20,NULL};
    struct Node n3 = {30,NULL};
    n1.next = &n2;
    n2.next = &n3;
    printList(&n1);
    struct Node *newH = &n1;
    printf("Reversing the linked list\n");
    newH = reverseList(newH);
    printList(newH);
}