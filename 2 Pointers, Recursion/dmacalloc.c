#include <stdlib.h>
#include <stdio.h>

int main(void){
    int n,*ptr;
    scanf("%d",&n);
    ptr=(int*)calloc(n,sizeof(int));

    if(ptr==NULL){
        printf("memory not allocated");
        exit(0);
    }
    printf("eneter elemnts: ");
    for (int i=0;i<n;i++)
        scanf("%d",ptr+i);
    for(int i=0;i<n;i++)
        printf("%d",*(ptr+i));
}