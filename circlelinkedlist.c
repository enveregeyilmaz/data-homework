#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
typedef struct node node;

node* head = NULL;

node* createNode(int data)
{
    node* newNode = (node*) malloc(sizeof(node));
    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

node* addNode()
{
    node* temp = head;

    int newData;

    printf("Enter new data.\n");
    scanf("%d" , &newData);

    node* newNode = createNode(newData);

    return newNode;
}

void addAtTheBeginning()
{
    node* newNode = addNode();


    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        node* temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
        head = newNode;
    }
}

void addAtTheEnd()
{
    node* newNode = addNode();

    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        node* temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }
}

void traverseList()
{
    if (head == NULL)
    {
        printf("List is empty!");
    }
    else
    {
        node* temp = head;
        int nodeCount = 1;

        do
        {
            printf("%d. node , Data: %d\n" , nodeCount++ , temp->data);
            temp = temp->next;
        } while (temp != head);

    }
}

int main()
{
    int choice;

    do
    {
        printf("-----------\n");
        printf("1-Add to Beginning\n");
        printf("2-Add to end\n");
        printf("3-List\n");
        printf("0-Exit\n");
        printf("Your choice: ");
        scanf("%d" , &choice);
        printf("\n");

        switch (choice)
        {
        case 1:
            addAtTheBeginning();
            break;
        case 2:
            addAtTheEnd();
            break;
        case 3:
            traverseList();
            break;
        case 0:
            printf("The program is being terminated...");
            return 0;

        default:
            printf("Wrong choice!\n");
            break;
        }

    } while (choice != 0);

}
