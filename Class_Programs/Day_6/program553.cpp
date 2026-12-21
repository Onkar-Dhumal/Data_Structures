#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *frist;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;


#pragma pack(1)
class DoublyCl
{
    public:
        PNODE frist;
        PNODE last;
        int iCount;

        DoublyCl()
        {
            cout<<"Object created successfully \n";
            frist = NULL;
            last = NULL;
            iCount = 0;

        }
};
int main()
{
    DoublyCl obj;




    return EXIT_SUCCESS;
}