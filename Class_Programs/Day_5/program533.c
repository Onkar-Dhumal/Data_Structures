
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFrist(PPNODE frist,PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if((*frist == NULL) && (*last == NULL))                       //$ LL is empty
    {
        *frist = newn;
        *last = newn;
    }
    else                                                        // LL contains at least one node
    {
        newn->next = *frist;
        *frist = newn;
    }

    (*last)->next = *frist;
}

void InsertLast(PPNODE frist,PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if((*frist == NULL) && (*last == NULL))                       //$ LL is empty
    {
        *frist = newn;
        *last = newn;
    }
    else                                                        // LL contains at least one node
    {
        (*last)->next = newn;
         *last = newn;
    }

    (*last)->next = *frist;
}

void InsertAtPos(PPNODE frist,PPNODE last, int iNo, int iPos)
{
    
}

void DeleteFrist(PPNODE frist,PPNODE last)
{

}

void Deletelast(PPNODE frist,PPNODE last)
{

}


void DeleteAtPos(PPNODE frist,PPNODE last,int iPos)
{

}

void Display(PNODE frist,PNODE last)
{
    //Fliter for empty LL
    if(frist == NULL)             //Issue solved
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

int Count(PNODE frist,PNODE last)
{
    int iCount = 0;

    if(frist == NULL)
    {
        return 0;
    }

    do
    {
        iCount++;
        frist = frist->next;

    } while(frist != last->next);

    return iCount;
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;                   //$
    int iRet = 0;

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);

    InsertFrist(&head,&tail,51);
    InsertFrist(&head,&tail,21);
    InsertFrist(&head,&tail,11);
    
    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}
