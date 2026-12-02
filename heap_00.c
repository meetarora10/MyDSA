// heap is a complete binary tree.
// array representation has parent at (i-1)/2 index. Left child at 2i+1 and right child at 2i+2 index for any node at index i.
// inserting an element in array O(logn) and we insert at the end arr[size-1] and after that we check if heap is in order - heapify it O(logn). insertion i step-up
// deleting means to delete the root node O{logn}. then take the last node and add in postion of root , and then again heapify. delete is step-down
#include<stdio.h>
#include <stdlib.h>
typedef struct MaxHeap{
    int *arr;
    int size;
    int total_size;
}MaxH;

MaxH *createHeap(int x){
    MaxH *h = (MaxH *)malloc(sizeof(MaxH));
    h->size = 0;
    h->total_size = x;
    h->arr = (int *)malloc(x * sizeof(int));
    return h;
}
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void Heapify(MaxH *h,int i){
    // largest stores the index of largest element out of parent, its left and right child
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left<h->size && h->arr[left]>h->arr[largest]){
        largest = left;
    }
    if(right<h->size && h->arr[right]>h->arr[largest]){
        largest = right;
    }
    if(largest!=i){
        swap(&h->arr[i],&h->arr[largest]);
        Heapify(h,largest);
    }
}
void insert(MaxH *h,int x){
    if(h->size == h->total_size){
        printf("Heap overflow!\n");
        return;
    }
    h->size++;
    int i = h->size - 1;
    h->arr[i] = x;

    while(i!=0 && h->arr[(i-1)/2]<h->arr[i]){
        swap(&h->arr[i],&h->arr[(i-1)/2]);
        i = (i-1)/2;
    }
    printf("%d is inserted in heap\n",h->arr[i]);
}
void delete(MaxH *h){
    if(h->size <= 0){
        printf("Nothing to delete");
        return ;
    }
    printf("%d is deleted from heap",h->arr[0]);
    h->arr[0] = h->arr[(h->size)-1];
    h->size--;
    if(h->size == 0){
        return;
    }
    Heapify(h,0);

}
void display(MaxH *h){
    for(int i=0;i<h->size;i++){
        printf("%d ",h->arr[i]);
    }
    printf("\n");
}
void main(){
    MaxH *h = createHeap(5);
    insert(h, 10);
    insert(h, 20);
    insert(h, 15);
    insert(h, 30);
    insert(h, 40);

    display(h);

    delete(h);
    printf("\nMax Heap after deletion:\n");
    display(h);
    return;

}
