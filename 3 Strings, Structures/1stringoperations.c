#include <stdio.h>

int len(char str[]){
        int i=0;
        while (str[i]!='\0')
            i++;
        return i;
    }

void concat(char str[],char str2[]){
    char res[100];
    int i=0,j=0;
    while (str[i]!='\0'){
        res[i]=str[i];
        i++;}
    while (str2[j]!='\0'){
        res[i+j]=str2[j];
        j++;}
    printf("The concatenated string is %s",res);
}

int compare(char str[], char str2[]) {
    int i = 0;
    while (str[i] != '\0' && str2[i] != '\0') {
        if (str[i] != str2[i])
            return 0; // Not equal
        i++;
    }
    return (str[i] == '\0' && str2[i] == '\0');
}

int main(void){
    printf("enter a string: ");
    char str[100]; 
    gets(str);
    printf("\nlen of string is %d",len(str));

    printf("\nenter another string: ");
    char str2[100];
    gets(str2);
    concat(str,str2);

    compare(str,str2);
    
}