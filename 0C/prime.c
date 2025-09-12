#include <stdio.h>
int main(void){
    int n;
    int isprime=1;
    printf("enter a no ");
    scanf("%d",&n);
    for(int i=2;i<=n/2;i++){
        if(n%i==0){ //has factors
            isprime=0;
            printf("not prime");
            break;
        }
    }
    if (isprime==1)
        printf("prime");
}