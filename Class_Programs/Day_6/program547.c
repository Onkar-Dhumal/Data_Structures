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

void InsertAtPos(PPNODE frist, PPNODE last, int iNo,int iPos)
{
    
}

void DeleteFrist(PPNODE frist, PPNODE last)
{
    
}

void DeleteLast(PPNODE frist, PPNODE last)
{
    
}

void DeleteAtPos(PPNODE frist, PPNODE last,int iPos)
{
    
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



    return EXIT_SUCCESS;
}