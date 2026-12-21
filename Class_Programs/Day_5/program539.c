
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

void DeleteFrist(PPNODE frist,PPNODE last)
{

    if((*frist == NULL) && (*last == NULL))                      //LL is empty
    {
        return;
    }
    else if(*frist == *last)                                   //LL contains one node
    {
        free(*frist);

        *frist = NULL;
        *last = NULL;
    }
    else
    {
        *frist = (*frist)->next;                           //Remove temp use S
        free((*last)->next);

        (*last)->next = *frist;
    }
}

void Deletelast(PPNODE frist,PPNODE last)
{
    PNODE temp = NULL;

    if((*frist == NULL) && (*last == NULL))  // LL is empty
    {
        return;
    }
    else if(*frist == *last)  // LL contains one node
    {
        free(*frist);

        *frist = NULL;
        *last = NULL;
    }
    else
    {
        temp = *frist;

        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(*last);

        *last = temp;

        (*last)->next = *frist;
    }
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

void InsertAtPos(PPNODE frist,PPNODE last, int iNo, int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*frist,*last);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("invalid position \n");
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

        temp = *frist;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp ->next;
        }

       newn->next = temp->next;
       temp->next = newn;

    }
}

void DeleteAtPos(PPNODE frist,PPNODE last,int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*frist,*last);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFrist(frist,last);
    }

    else if(iPos == iSize)
    {
        Deletelast(frist,last);
    }

    else
    {
        temp = *frist;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        free(target);
    }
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

    /*
    InsertAtPos(&head,&tail,105,5);

    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);

    DeleteAtPos(&head,&tail,5);
    
    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);
    */

    DeleteFrist(&head,&tail);

     
    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);

    Deletelast(&head,&tail);

    Display(head,tail);

    iRet = Count(head,tail);

    printf("Numbers of nodes are : %d\n",iRet);


    return EXIT_SUCCESS;
}
