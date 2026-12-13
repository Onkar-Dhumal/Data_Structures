#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;                         
    struct node *next;                
}NODE,PNODE,QNODE;

int main()
{
 
   struct node *ptr = NULL;

   ptr = (NODE*)malloc(sizeof(NODE));

   ptr->data = 11;
   ptr->next =NULL;

   printf("%d\n",ptr->data);
    return EXIT_SUCCESS;
}