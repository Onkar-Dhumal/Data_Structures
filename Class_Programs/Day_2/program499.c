#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;

void InsertFrist(PPNODE frist,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*frist == NULL)
    {
        *frist = newn;
    }
    else
    {
        newn->next = *frist;
        *frist = newn;
    }
}

void Insertlast(PPNODE frist,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*frist == NULL)
    {
        *frist = newn;
    }
    else
    {
        temp = *frist;

        while (temp->next != NULL)
        {
            temp = temp -> next;
        }
            temp->next = newn;
    }
}

void DeleteFrist(PPNODE frist)
{
    PNODE temp = NULL;
   
    if(*frist == NULL)            //If linklist is empty 
    {
        return;
    }
    else if ((*frist) -> next ==NULL)         //if limklist contains 1 node 
    {
        free(*frist);
        *frist = NULL;
    }
    else                                     //if limklist contains more than 1 node
    {
        temp = *frist;
        *frist = (*frist) -> next;               //Bracket for seperaction of that *frist
        free(temp);
    }
}

void DeleteLast(PPNODE frist)
{
    PNODE temp = NULL;

    if(*frist == NULL)            //If linklist is empty 
    {
        return;
    }
    else if ((*frist) -> next ==NULL)         //if limklist contains 1 node 
    {
        free(*frist);
        *frist = NULL;
    }
    else                                     //if limklist contains more than 1 node
    {
        temp = *frist;

        while (temp -> next -> next != NULL)        //type 3 while
        {
            temp = temp -> next;
        }
        
        free(temp->next);
        temp->next=NULL;
    }
}

void Display(PNODE frist)
{
    printf("Elements of the linklists are : \n");

    while (frist != NULL)
    {
        printf("| %d | -> ",frist->data);
        frist = frist -> next;
    }

    printf("NULL\n");
}

int Count(PNODE frist)
{
    int iCount = 0;

    while (frist != NULL)
    {
        iCount++;
        frist = frist -> next;
    }

    return iCount;
}

void InsertAtPos(PPNODE frist, int iNo, int iPos)
{

}

void DeletetAtPos(PPNODE frist, int iPos)
{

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

    printf("Number of nodes are %d\n",iRet);

    Insertlast(&head,101);
    Insertlast(&head,111);
    Insertlast(&head,121);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    DeleteFrist(&head);

    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    DeleteLast(&head);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);



    return EXIT_SUCCESS;
}