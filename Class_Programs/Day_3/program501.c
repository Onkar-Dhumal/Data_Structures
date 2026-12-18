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
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = Count(*frist);

    if((iPos < 1)   ||  (iPos > iSize+1))
    {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFrist(frist,iNo);
    }

    else if (iPos == iSize+1)
    {
        Insertlast(frist,iNo);
    }

    else
    {
        temp = *frist;

        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = iNo;
        newn ->next = NULL;

        for(i = 1; i < iPos -1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;              //According to diagram right arrow logic
        temp->next=newn;        
    }
}

void DeletetAtPos(PPNODE frist, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int i = 0;  int iSize = 0;

    iSize = Count(*frist);

    if((iPos < 1)   ||    (iPos > iSize))
    {
        printf("Invalid Position");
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

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;        //temp->next = target->next;
        free(target);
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

    Insertlast(&head,101);
    Insertlast(&head,111);
    Insertlast(&head,121);
    

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

   InsertAtPos(&head, 105, 5);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);

    DeletetAtPos(&head,5);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are %d\n",iRet);


    return EXIT_SUCCESS;
}