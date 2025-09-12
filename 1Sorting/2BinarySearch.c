#include <stdio.h>
#include <stdlib.h>

int binary(int arr[],int low,int high,int key){
    if (low>high)
        return -1;
    
    int mid=(low+high)/2;

    if (key==arr[mid])
        return mid;
    else if (key<arr[mid])
        binary(arr,low,mid-1,key);
    else
        binary(arr,mid+1,high,key);
}


int main(void){
    int arr[100];
    int n,key;
    printf("enter no of elemnts: ");
    scanf("%d",&n);
    for (int i=0;i<n;i++) 
        scanf("%d",&arr[i]);
    printf("enter key");
    scanf("%d",&key);
    int res=binary(arr,0,n-1,key);
    if (res==-1)
        printf("ele not found");
    else
        printf("found at pos %d",res+1);
}