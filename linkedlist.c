#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student
{
    int no;
    char name[40];
    int midtermGrade;
    int finalGrade;
    struct student *next;
};
typedef struct student node;

node* head = NULL;

node* createStudent(int no ,char name[],int midtermGrade , int finalGrade)
{
    node* newStudent = (node*) malloc(sizeof(node));
    newStudent->no = no;
    strcpy(newStudent->name,name);
    newStudent->midtermGrade = midtermGrade;
    newStudent->finalGrade = finalGrade;
    newStudent->next = NULL;
    return newStudent;
}

void addStudent()
{
    int no,midtermGrade,finalGrade;
    char name[40];

    printf("Enter the new student's number?"); scanf("%d" ,&no);
    printf("Enter the new student's name?"); scanf("%s" ,name);
    printf("Enter the new student's midtermgrade.?"); scanf("%d" ,&midtermGrade);
    printf("Enter the new student's final grade.?"); scanf("%d" ,&finalGrade);

    node* newStudent = createStudent(no ,name ,midtermGrade ,finalGrade);


    if (head == NULL || head->no >= no)
    {
        newStudent->next = head;
        head = newStudent;
    }
    else
    {
        node* current = head;

        while (current->next != NULL && current->next->no < no)
        {
            current = current->next;
        }
        newStudent->next = current->next;
        current->next = newStudent;
    }
    printf("\n");
}

void listAll()
{
    node* current = head;

    if (current == NULL)
    {
        printf("List is empty!");
    }

    while (current)
    {
        int ortalama = ((current->midtermGrade * 0.4) + (current->finalGrade * 0.6));
        printf("Student information\n");
        printf("Isim: %s No: %d Vize: %d Final: %d Ortalama : %d\n" ,
                current->name ,current->no ,current->midtermGrade,current->finalGrade , ortalama);

        current = current->next;
    }
    printf("\n");
}

void mainMenu()
{
    int choice;

    do
    {
        printf("To add a student, click 1. 1\n");
        printf("2 to list \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            listAll();
            break;
        case 0:
            printf("The program has been terminated!");
        default:
            printf("Invalid election!\n");
            break;
        }
    } while (choice != 0);
}

int main()
{
    mainMenu();

    return 0;
}
