//INCLUDES sorting, rec sorting, hanoi, recursion ques

#include <stdio.h>
#include <stdlib.h>

void bubble(int arr[],int n){
    int temp;
    for(int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            if (arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

void binaaryrec(int arr[],int low,int high, int key){
    if (low>high)
        return -1;
    int mid=(low+high)/2;
    if (arr[mid]==key)
        return mid;
    else if (key<arr[mid])
        binaryrec(arr,low,mid-1,key);
    else
        binaryrec(arr,mid+1,high,key);
}

void bubblerec(int arr[], int n) {
    if (n <= 1) // array of size 0 or 1 is already sorted
        return;
    int temp;
    for (int j = 0; j < n-1; j++) { //largest bubbles up the the end
        if (arr[j] > arr[j+1]) {
            temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
    bubblerec(arr, n-1);
}


void selection(int arr[],int n){
    int small,temp;
    for(int i=0;i<n;i++){
        small=i;
        for(int j=i+1;j<n;j++){
            if (arr[j]<arr[small])
                small=j;
            if(i!=small){
            temp=arr[i]; //swapping first element with ACTUAL smallest ele
            arr[i]=arr[small];
            arr[small]=temp;
            }

        }
    }
}

void selectionrec(int arr[],int n,int i){
    if (i== n-1)
        return;

    int small=i;
    for (int j=i+1;j<n;j++){
        if (arr[j]<arr[small])
            small=j;
    }
    int temp=arr[i];
    arr[i]=arr[small];
    arr[small]=temp;

    selectionrec(arr,n,i+1);
    
}

void insertion(int arr[],int n){
    int key,i,j;
    for (i=1;i<n;i++){
        key=arr[i]; //current element to be inserted
        j=i-1;
    
    //move ele of arr[0,1,i-1] that are greater than key, to one pos ahead of their current pos
    while (j>=0 && arr[j]>key){
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=key; //insert key at correct pos
    }
}

void insertionrec(int arr[],int n){
    if (n<=1)
        return;
    insertionrec(arr,n-1);
    int key=arr[n-1];
    int j=n-2;

    while (j>=0 && arr[j]>key){
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=key;
}
void hanoi(int n,char source, char aux,char dest){
    if (n==1){
        printf("move disc 1 from %c to %c",source,dest);
        return;
    }else{
        hanoi(n-1,source,dest,aux);
        printf("mode disc %d from %c to %c",n,source,dest);
        hanoi(n-1,aux,source,dest);
    }
}

// Recursive string length using index
int reclen(char str[], int i){
    if (str[i]=='\0')
        return 0;
    return 1+reclen(str,i+1);
}

//recursive str len using pointers
int strlenptr(char *cptr){
    if(*cptr='\0')
        return 0;
    return 1+strlenptr(cptr+1);
}

//recursive palindrome check
int palin(char *cptr,int l, int r){
    if(l>=r)
        return 1; //palindrome
    if (cptr[l]==cptr[r]){
        return palin(cptr,l+1,r-1);
    }
    return 0; //notpalin
}

//recursive str copy
void reccopy(char s1[], char s2[], int i){
    s2[i]=s1[i];
    if(s1[i]=='\0')
        return;
    copy(s1,s2,i+1);
}


int main(void){
    int n;
    scanf("%d",&n);
    hanoi(n,'A','B','C');
}
