#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
} NODE, *PNODE, **PPNODE;

void InsertFrist(PPNODE frist,int iNo)   //frist is an variable which insert varilable at frist 
{
    //logic
}

void InsertLast(PPNODE frist,int iNo)   //frist is an variable which insert varilable at last
{
    //logic
}

void Display(PNODE Frist)
{
    //logic
}

int main()
{
    PNODE head = NULL;

    InsertFrist(&head,51);
    InsertFrist(&head,21);
    InsertFrist(&head,11);

    Display(head);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
   
    return EXIT_SUCCESS;
}