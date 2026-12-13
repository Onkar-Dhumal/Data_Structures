#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;                         
    struct node *next;                
}NODE,PNODE,QNODE;

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** QNODE;

int main()
{

    NODE obj;
    PNODE p = NULL;
    QNODE q = NULL;

    obj.data = 11;
    obj.next = NULL;
    
    p = &obj;
    q = &p;

    return EXIT_SUCCESS;
}