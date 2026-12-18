
#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}NODE, *PNODE, **PPNODE;

void InsertFrist(PPNODE frist, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(*frist == NULL)
    {
        *frist = newn;
    }
    else
    {
        newn->next = *frist;
        (*frist)->prev = newn;
        *frist = newn;
    }
}

void InsertLast(PPNODE frist, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(*frist == NULL)
    {
        *frist = newn;
    }
    else
    {
        temp = *frist;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteFrist(PPNODE frist)
{
    PNODE temp = NULL;

    if(*frist == NULL)
    {
        return;
    }
    else if((*frist)->next == NULL)
    {
        free(*frist);
        *frist = NULL;
    }
    else
    {
        temp = *frist;
        *frist = (*frist)->next;
        (*frist)->prev = NULL;

        free(temp);
    }
}

void DeleteLast(PPNODE frist)
{
    PNODE temp = NULL;

    if(*frist == NULL)
    {
        return;
    }
    else if((*frist)->next == NULL)
    {
        free(*frist);
        *frist = NULL;
    }
    else
    {
        temp = *frist;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

void Display(PNODE frist)
{
    printf("Elements of the linklist are : \n");

    printf("NULL <=>");

    while(frist != NULL)
    {
        printf("| %d | <=> ",frist->data);
        frist = frist->next;
    }

    printf("NULL\n");
}

int Count(PNODE frist)
{
    int iCount = 0;

    while(frist != NULL)
    {
        iCount++;
        frist = frist->next;
    }

    return iCount;
}

void InsertAtPos(PPNODE frist, int iNo, int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count(*frist);

    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFrist(frist,iNo);
    }
    else if(iPos == iSize + 1)
    {
        InsertLast(frist,iNo);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *frist;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteAtPos(PPNODE frist, int iNo, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count(*frist);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFrist(frist);
    }
    else if(iPos == iSize)
    {
        DeleteLast(frist);
    }
    else
    {
        temp = *frist;

        for(i = 1; i < iPos; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
       
 
        free(temp);
    }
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

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    InsertAtPos(&head,105,5);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    DeleteAtPos(&head,105,5);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    return EXIT_SUCCESS;
}
