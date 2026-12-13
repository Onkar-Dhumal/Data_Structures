#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;                         
    struct node *next;                

};

int main()
{

    struct node obj1, obj2, obj3;
    
    obj1.data=11;
    obj2.data=21;
    obj3.data=51;
   
    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    printf("Value of obj1 is %d\n",obj1);
    printf("Value of obj2 is %d\n",obj2);
    printf("Value of obj3 is %d\n",obj3);

    return EXIT_SUCCESS;
}