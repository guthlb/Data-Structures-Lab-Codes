#include <stdio.h>
void hanoi(int n, char source, char aux, char dest){
    if (n==1){ //when 1 disc left, it goes directly from source to destination
        printf("Move disc 1 from %c to %c\n",source, dest);
        return;
    }
    else{
        //1 move n-1 disks from source to aux
        hanoi(n-1,source,dest,aux); //aux becomes the new destination, while dest used as auxillary

        //2 move largest disc from source to destination
        printf("Move disk %d from %c to %c\n",n,source,dest);

        //3 move n-1 discs from aux to destination
        hanoi(n-1,aux,source,dest); //aux becomes the new source, dest is destination

    }
}

int main(void){
    int n;
    printf("enter no of discs: ");
    scanf("%d",&n);
    hanoi(n,'S','A','D');
}