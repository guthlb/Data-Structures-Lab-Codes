#include <stdlib.h>
#include <stdio.h>
int main(){
    int n,sum=0;
    int *ptr;

    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int)); //memory block allocated, not initliased

    if(ptr== NULL){
        printf("unable to allocate memory");
        exit(0);
    }
    printf("enter elements of array: ");
    for(int i=0;i<n;i++){
        scanf("%d",ptr+i);
        sum+=*(ptr+i);
    }
    free(ptr);
    return 0;
}