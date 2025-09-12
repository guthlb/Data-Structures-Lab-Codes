#include <stdio.h>
#include <stdlib.h>

struct student{
    char name[100];
    int roll;
    char grade;
};

void readstudents(struct student students[], int n){
    for (int i=0;i<n;i++){
        printf("Enter details of student %d: ",i+1);
        printf("enter name: ");
        scanf(" %d[^\n]",students[i].name);

        printf("enter roll: ");
        scanf("%d", &students[i].roll);

        printf("enter grade: ");
        scanf("%c",&students[i].grade);
    }
}

void display(struct student students[],int n){
    for (int i=0;i<n;i++)
        printf("%d  %s  %c ",students[i].roll,students[i].name,students[i].roll);
}

void sort(struct student students[],int n){
    struct student temp;
    for(int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            if (students[j].roll>students[j+1].roll){
                temp=students[j];
                students[j]=students[j+1];
                students[j+1]=temp;
            }

        }
    }
}

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student students[n];  // Array of structure objects

    // Step 1: Read data
    readstudents(students, n);

    // Step 2: Display original data
    printf("\n--- Original Student Data ---\n");
    display(students, n);

    // Step 3: Sort students
    sort(students, n);

    // Step 4: Display sorted data
    printf("\n--- Student Data Sorted by Roll No ---\n");
    display(students, n);

    return 0;
}
