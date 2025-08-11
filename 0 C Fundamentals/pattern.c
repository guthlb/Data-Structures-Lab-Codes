#include <stdio.h>
int main(void){
    int count=1;
    for (int row = 1; count <= 6; row++) {
        for (int i = 1; i <= row && count <= 6; i++) {
            printf("%d ", count);
            count++;
            }
        printf("\n");
    }
}