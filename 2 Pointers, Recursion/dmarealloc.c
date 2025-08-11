#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,*ptr;
    n=3;

    ptr=(int*)malloc(n*sizeof(int));

    if (ptr==NULL)
        return 1;
    for(int i=0;i<n;i++)
        ptr[i]=i+1;

    //now want more elements
    ptr=(int*)realloc(ptr,5*sizeof(int));

    ptr[3]=4;
    ptr[4]=5;

    printf("values after realloc: ");
    for(int i=0;i<5;i++)
        printf("%d",*(ptr+i));

    free(ptr);
    return 0;
}