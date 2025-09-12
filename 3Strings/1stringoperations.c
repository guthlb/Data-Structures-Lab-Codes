#include <stdio.h>

int len(char str[]){
        int i=0;
        while (str[i]!='\0')
            i++;
        return i;
    }

void concat(char s1[], char s2[], char res[]){
    int i=0,j=0;
    while(s1[i]!='\0'){
        res[i]=s1[i];
        i++;
    }
    while (s2[j]!='\0'){
        res[i]=s2[j];
        j++;
        i++;
    }
    res[i]='\0';
}

int compare(char s1[],char s2[]){
    int i=0,j=0;
    while (s1[i]!='\0' && s2[i]!='\0'){
        if (s1[i]!=s2[i])
            return 0;
        i++;
    }
    return (s1[i]=='\0' && s2[i]=='\0');
}

void insert(char str[], char sub[], int pos, char res[]){
    int i=0,j=0;
    while (i<pos){
        res[i]=str[i];
        i++;
    }
    while (sub[j]!='\0'){
        res[i]=sub[j];
        i++;
        j++;
    }
    j=pos;
    while (str[j]!='\0'){
        res[i]=str[j];
        i++;
        j++;
    }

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