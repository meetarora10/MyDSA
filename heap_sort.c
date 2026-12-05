// heap sort uses O(nlogn) worst case time complexity and 
// first build max heap from the given array which takes O(n) time and then one by one take top element and perofrm deletion
// as the (top element will be the greatest) 
// i.e., replace the root with the last element and perform Heapify
// if we use extra space for storing the deleted elements (root) then it will add in the space complexity so this can also be done in place.
// so build heap takes O(n) complexity and remaining steps to swap, reduce size by 1 and then heapihy can take wrost case of O(nlogn)
// s overall O(nlogn complexity)
#include <stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void Heapify(int arr[],int i, int n){
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left<n && arr[left]>arr[largest]){
        largest=left;
    }
    if(right<n && arr[right]>arr[largest]){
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
void sortHeap(int arr[],int n){
    for(int i=n-1;i>0;i--){
        swap(&arr[i],&arr[0]);
        Heapify(arr,0,i);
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
    sortHeap(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
