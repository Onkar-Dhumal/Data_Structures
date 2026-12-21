#include<iostream>
#include<stdlib.h>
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

        void InsertFrist(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->frist = NULL;

            if((frist == NULL) && (last == NULL))
            {
                frist = newn;
                last = newn;
            }
            else
            {
                newn->frist = frist;
                frist = newn;
            }

            last->frist = frist;

            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->frist = NULL;

            if((frist == NULL) && (last == NULL))
            {
                frist = newn;
                last = newn;
            }
            else
            {
                last->frist = newn;
                last = newn;
            }

            last->frist = frist;

            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid position \n";
                return;
            }

            if(iPos == 1)
            {
                InsertFrist(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;

                newn->data = iNo;
                newn->frist = NULL;

                temp = frist;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->frist;
                }

                newn->frist = temp->frist;
                temp->frist = newn;

                iCount++;
            }
        }

        void DeleteFrist()
        {
            if((frist == NULL) && (last == NULL))
            {
                return;
            }
            else if(frist == last)
            {
                delete frist;

                frist = NULL;
                last = NULL;
            }
            else
            {
                frist = frist->frist;

                delete last->frist;

                last->frist = frist;
            }

            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if((frist == NULL) && (last == NULL))
            {
                return;
            }
            else if(frist == last)
            {
                delete frist;

                frist = NULL;
                last = NULL;
            }
            else
            {
                temp = frist;

                while(temp->frist != last)
                {
                    temp = temp->frist;
                }

                delete last;

                last = temp;

                last->frist = frist;
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid position \n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFrist();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = frist;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->frist;
                }

                target = temp->frist;

                temp->frist = temp->frist->frist;

                delete target;

                iCount--;
            }
        }

        void Display()
        {
            if(frist == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<frist->data<<" | -> ";
                frist = frist->frist;

            } while(frist != last->frist);

            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }
};


int main()
{
    SinglyCL obj;
    int iRet = 0;

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    obj.InsertFrist(51);
    obj.InsertFrist(21);
    obj.InsertFrist(11);

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    /*
    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";
    */

    obj.DeleteFrist();

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();

    cout<<"Numbers of nodes are : "<<iRet<<"\n";

    return EXIT_SUCCESS;
}