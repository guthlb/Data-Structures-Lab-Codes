#include <stdio.h>
int main(void){
    char str1[]="you are welcome";
    char *str2="hello manipal";


    printf("array notation: %s \n",str1);
    printf("pointer notation: %s \n",str2); //ARRAY NAME IS POINTER ITSELF
    //str2 holds the address of the first character in that literal.

    printf("\n%c",str1[0]);
    printf("\n%c",*str2); //POINTER DEREFENCING

    str1[0]='Y';
    // str2[0]='h'; //NOT ALLOWED, This is not allowed because str2 points to a string literal, which is read-only

    printf("\n%s",str1);

    //POINTER POINTING TO ARRAY
    char *str3=str1;

    printf("og str1: %s",str1);
    printf("og str3: %s",str3);

    str1[0]='H';
    *(str3+8)='W'; //MODIFY USING PTR NOTATION

    printf("modified %s",str1);
    printf("modified %s",str3);
}