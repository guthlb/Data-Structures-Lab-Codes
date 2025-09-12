#include <stdio.h>
int main(void){
    int m,n;
    printf("enter dimentions of A: ");
    scanf("%d%d",&m,&n);
    int A[m][n];
    int B[m][n];
    int C[m][n];
    printf("enter the elements of A\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&A[i][j]);
        }
    }
    printf("enter elements of B\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&B[i][j]);
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if (A[i][j]>=B[i][j])
                C[i][j]=A[i][j];
            else
                C[i][j]=B[i][j];
        }
    }
    printf("Max Matrix C is\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",C[i][j]);
        }
        printf("\n");
    }
}