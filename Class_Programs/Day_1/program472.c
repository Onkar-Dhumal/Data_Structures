#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;                         //4
    struct node *next;                //4

};

int main()
{

    struct node obj;

    printf("%d\n",sizeof(obj));

    return EXIT_SUCCESS;
}