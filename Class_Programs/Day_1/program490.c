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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*frist == NULL)     //If LL is empty
    {
        *frist = newn;
    }
    else  //IF LL contains alleast on node 
    {
        newn -> next = *frist;
        *frist = newn;

    }
}

void InsertLast(PPNODE frist,int iNo)   //frist is an variable which insert varilable at last
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*frist == NULL)     //If LL is empty
    {
        *frist = newn;
    }
    else  //IF LL contains alleast on node 
    {
        

    }
}

void Display(PNODE frist)
{
    //logic
}

int Count(PNODE frist)
{
    //logic
    return 0;   // just for ignore error because int datatype
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFrist(&head,51);
    InsertFrist(&head,21);
    InsertFrist(&head,11);

    Display(head);

    iRet = Count(head);
    printf("Numbers of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("Numbers of nodes are : %d\n",iRet);
   
    return EXIT_SUCCESS;
}