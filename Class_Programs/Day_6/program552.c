#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}NODE, *PNODE, **PPNODE;

void InsertFrist(PPNODE frist, PPNODE last, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((*frist == NULL) && (*last == NULL))               //LL is empty
    {
        *frist = newn;
        *last = newn;
    }
    else
    {
        newn->next = *frist;
        (*frist)->prev = newn;
        *frist = newn;
    }

    (*last)->next = *frist;
    (*frist)->prev = *last;
}

void InsertLast(PPNODE frist, PPNODE last, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((*frist == NULL) && (*last == NULL))               //LL is empty
    {
        *frist = newn;
        *last = newn;
    }
    else
    {
        (*last)->next = newn;
        newn->prev  = *last;
        *last = newn;
    }

    (*last)->next = *frist;
    (*frist)->prev = *last;
}

void DeleteFrist(PPNODE frist, PPNODE last)
{
    if(*frist == NULL && *last == NULL)
    {
        return;
    }
    else if(*frist == *last)
    {
        free(*frist);
        *frist = NULL;
        *last = NULL;
    }
    else 
    {
        *frist = (*frist)->next;
        free((*frist)->prev);

        (*last)->next = *frist;
        (*frist)->prev = *last;
    }
}

void DeleteLast(PPNODE frist, PPNODE last)
{
    if(*frist == NULL && *last == NULL)
    {
        return;
    }
    else if(*frist == *last)
    {
        free(*frist);
        *frist = NULL;
        *last = NULL;
    }
    else 
    {
        *last = (*last)->prev;
        free((*last)->next);

        (*last)->next = *frist;
        (*frist)->prev = *last;
    }
}

void Display(PNODE frist, PNODE last)
{
    if(frist == NULL && last == NULL)               //LL is empty
    {
        return; 
    }

    do
    {
        printf("| %d | -> ",frist->data);
        frist = frist->next;

    } while (frist != last->next);

    printf("\n");
}

int Count(PNODE frist, PNODE last)
{
    int iCount = 0;

    if(frist == NULL && last == NULL)               //LL is empty
    {
        return 0;
    }

    do
    {
        iCount++;
        frist = frist->next;

    } while (frist != last->next);

    return iCount;
}

void InsertAtPos(PPNODE frist, PPNODE last, int iNo,int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*frist,*last);

    if((iPos < 1) ||(iPos > iSize+1))
    {
        printf("Invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        InsertFrist(frist,last,iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(frist,last,iNo);
    }

    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *frist;

        for(i=1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteAtPos(PPNODE frist, PPNODE last,int iPos)
{
    PNODE temp = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*frist,*last);

    if((iPos < 1) ||(iPos > iSize))
    {
        printf("Invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFrist(frist,last);
    }
    else if(iPos == iSize+1)
    {
        DeleteLast(frist,last);
    }

    else
    {

        temp = *frist;

        for(i=1; i<iPos-1; i++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        free(temp->next->prev);
        temp->next->prev;
    }
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL; 
    int iRet = 0;

    InsertFrist(&head,&tail,51);
    InsertFrist(&head,&tail,21);
    InsertFrist(&head,&tail,11);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : \n",iRet);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : %d\n",iRet);

    InsertAtPos(&head,&tail,105,5);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : %d\n",iRet);

    /*
    DeleteFrist(&head,&tail);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : %d\n",iRet);

    DeleteLast(&head,&tail);
    
    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : %d\n",iRet);    
    */

    DeleteAtPos(&head,&tail,5);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Numbers of nodes are : %d\n",iRet);
        
    return EXIT_SUCCESS;
}