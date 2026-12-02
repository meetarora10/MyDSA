#include<stdio.h>
#include<stdlib.h>
typedef struct Maxheap{
    int * arr;
    int size;
    int heap_size;
}Maxheap;

Maxheap *createHeap(int n){
    Maxheap *h = (Maxheap *)malloc(sizeof(Maxheap));
    h->size = 0;
    h->heap_size = n;
    h->arr = (int *) malloc(n*sizeof(int));
    return h;
}
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void insert(Maxheap *h,int x){
    if(h->size == h->heap_size){
        printf("Heap Overflow\n");
        return;
    }
    h->size++;
    int i = h->size - 1;
    h->arr[i] = x;

    // compare added element with its parent
    while(i!=0 && h->arr[(i-1)/2]<h->arr[i]){
        swap(&h->arr[i],&h->arr[(i-1)/2]);
        i = (i-1)/2;
    }
    printf("%d is inserted in heap\n",h->arr[i]);
}
void display(Maxheap *h){
    for(int i=0;i<h->size;i++){
        printf("%d ",h->arr[i]);
    }
    printf("\n");
}
void main(){
    Maxheap *h = createHeap(5);

    insert(h, 10);
    insert(h, 20);
    insert(h, 15);
    insert(h, 30);
    insert(h, 40);

    display(h);

    return;
}
