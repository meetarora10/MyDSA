// to build a heap using a given array 
// if we use a bottom up approach where we start from index 1 and then for every node i we compare with its parent(as done in insertion)
// and this will take O(nlogn) complexity
// and for top down approach as done in Heapify method we compare a node with its left and right child
// and so this takes O(n) for building the heap 
// and using recursion it will take extra space O(logn) otherwise using conditions it takes O(1) space only.
// here we build max heap

#include<stdio.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Heapify(int arr[],int i,int n){
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left<n && arr[left]>arr[largest]){
        largest=left;
    }if(right<n && arr[right]>arr[largest]){
        largest=right;
    }
    if(largest!=i){
        swap(&arr[i],&arr[largest]);
        Heapify(arr,largest,n);
    }
}

void buildHeap(int arr[],int n){
    for(int i=(n/2)-1;i>=0;i--){
        Heapify(arr,i,n);
    }
}
void main(){
    int arr[] = {1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17};
    int n = sizeof(arr)/sizeof(arr[0]);
    buildHeap(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
