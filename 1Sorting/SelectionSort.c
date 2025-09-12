#include <stdio.h>
#include <stdlib.h>

int findminindex(int arr[],int start,int n){
    int minindex=start;
    for (int i=start+1; i<n; i++){
        if (arr[i] < arr[minindex])
            minindex=i;
    }
    return minindex;
}
void selection(int arr[], int start, int n){
    if (start >= n-1)
        return;
    int minindex=findminindex(arr,start,n);

    //swap arr[start] and arr[minindex]
    if (minindex!=start){
        int temp=arr[start];
        arr[start]=arr[minindex];
        arr[minindex]=temp;
    }
    selection(arr,start+1,n);
}
int main(void){
    int arr[]={34,23,25,56,67};
    int n=5;

    selection(arr,0,n);
    printf("sorted array");

    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);
}