#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct  node *next;
    struct node *prev;               //$
                           
}NODE, *PNODE, **PPNODE;

void InsertFrist(PPNODE frist, int iNo)
{

}

void InsertLast(PPNODE frist, int iNo)
{

}

void DeleteFrist(PPNODE frist)
{

}

void DeleteLast(PPNODE frist)
{
    
}

void Display(PNODE frist)
{

}

int Count(PNODE frist)
{

    return 0;
}

void InsertAtPos(PPNODE frist, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE frist, int iNo, int iPos)
{

}
int main()
{

    PNODE head = NULL;





    return EXIT_SUCCESS;
}