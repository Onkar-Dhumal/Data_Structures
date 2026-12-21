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

}

void InsertLast(PPNODE frist, PPNODE last, int iNo)
{
    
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

}

int Count(PNODE frist, PNODE last)
{
    
    return 0;
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL; 




    return EXIT_SUCCESS;
}