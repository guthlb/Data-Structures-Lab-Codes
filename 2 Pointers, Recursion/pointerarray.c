#include <stdio.h>
int main(void){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    
    int *p;
    p=arr;
    int ceven=0,codd=0;
  
    for (int i=0;<in;i++){
        if (*(p+i)%2==0)
            ceven++;
        else
            codd++;
    }

    printf("even: %s, odd: %s",ceven,codd);

    printf("Printing array through pointers");
    for (int i=0;i<n;i++)
        printf("%d\t",*(p+i));

    

    


}