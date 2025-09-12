#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Marks{
    int sub1;
    int sub2;
    int sub3;
} Marks;

typedef struct Student{
    char name[100];
    int roll;
    Marks marks;
} Student;

void inputStudents(Student s[], int n){
    for(int i=0;i<n;i++){
        printf("Enter details of student %d ",i+1);
        printf("name: ");
        scanf("%s",s[i].name);
        printf("roll no: ");
        scanf("%d",&s[i].roll);
        printf("marks in 3 subs: ");
        scanf("%d %d %d",&s[i].marks.sub1, &s[i].marks.sub2, &s[i].marks.sub3);

    }
}

//POINTER NOTATION
/*   void inputStudents(Student *s, int n) {
        for (int i = 0; i < n; i++) {
            printf("\nEnter name, roll, and marks for student %d:\n", i + 1);
            scanf("%s", (s + i)->name);
            scanf("%d", &(s + i)->roll);
            scanf("%f", &(s + i)->marks);
        }
    } */

void displayStudents(Student *s, int n) {
    printf("DETAILS:\n");
    for (int i = 0; i < n; i++) {
        // Array notation
        printf("Array: %s %d %f | ", s[i].name, s[i].roll, s[i].marks);

        // Pointer notation
        printf("Pointer: %s %d %f\n",
               (s + i)->name,
               (s + i)->roll,
               (s + i)->marks);
    }
}

// Bubble sort using pointer notation
void bubbleSort(Student *s, int n) {
    Student temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if ((s + j)->roll > (s + j + 1)->roll) {
                temp = *(s + j);
                *(s + j) = *(s + j + 1);
                *(s + j + 1) = temp;
            }
        }
    }
}

void bubblerec(Student s[], int n){
    if (n==1)
        return;
    for (int j=0;j<n-1;j++){
        if (s[j].roll>s[j+1].roll) {
            Student temp=s[j];
            s[j]=s[j+1];
            s[j]=temp;
        }
    }
    bubblerec(s,n-1);
}

int binaryrec(Student s[], int low, int high, char key[]){
    if (low>high)
        return -1;
    int mid=(low+high)/2;
    int cmp=strcmp(s[mid].name,key);

    if (cmp==0)
        return mid;
    else if (cmp>0)
        binaryrec(s,low,mid-1,key);
    else
        binaryrec(s,mid+1,high,key);
}

void findhighest(Student s[],int n){
    int max=0;
    int maxtot=s[0].marks.sub1+s[0].marks.sub2+s[0].marks.sub3;
    for(int i=1;i<n;i++){
        if(s[i].marks.sub1+s[i].marks.sub2+s[i].marks.sub3 > maxtot){
            max=i;
            maxtot=s[i].marks.sub1+s[i].marks.sub2+s[i].marks.sub3;
        }

    }
    printf("highest scorer- %s",s[max].name);
}

int main(void){
    int ch;
    int n;
    scanf("%d",&n);
    Student s[n];
    inputStudents(s,n);
        // Dynamically allocate memory for students
        //Student *s = (Student *)malloc(n * sizeof(Student));

    do{
                printf("\n--- MENU ---\n");
        printf("1. Display all students\n");
        printf("2. Sort by roll (iterative bubble sort)\n");
        printf("3. Sort by roll (recursive bubble sort)\n");
        printf("4. Find highest scorer\n");
        printf("5. Search student by name (recursive binary search)\n");
        printf("6. Exit\n");
        printf("enter choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            displayStudents(s, n);
                break;
            case 2:
                break;
            case 3:
                break;
        }

    }while (ch!=6);

    //free(s);
}
