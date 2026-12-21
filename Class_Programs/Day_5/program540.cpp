#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *frist;
};

typedef struct node NODE;
typedef struct node* PNODE;


#pragma pack(1)
class SinglyCL
{
    public:
        PNODE frist;
        PNODE last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object created successfully \n";
            frist = NULL;
            last = NULL;
            iCount = 0;

        }
};
int main()
{
    SinglyCL obj;




    return EXIT_SUCCESS;
}