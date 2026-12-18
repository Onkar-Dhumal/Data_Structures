#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL
{
    public:
        PNODE frist;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of Sigly LL is created Successfully \n";
            frist = NULL;
            iCount = 0;
        }

        void InsertFrist(int iNo)
        {

        }

        void InsertLast(int iNo)
        {
            
        }

        void InsertAtPos(int iNo, int iPos)
        {
            
        }

        void DeleteFrist()
        {
            
        }

        void DeleteLast()
        {
            
        }

        void DeleteAtPos(int iPos)
        {
            
        }

        void Display()
        {

        }

        int  Count()
        {
            return iCount;
        }

};

int main ()
{
    SinglyLL obj;
    



    return 0;
}