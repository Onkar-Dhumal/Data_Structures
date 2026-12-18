
#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyLL
{
    public:
        PNODE frist;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of Doubly LL is created Successfully \n";
            frist = NULL;
            iCount = 0;
        }

        void InsertFrist(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(frist == NULL)
            {
                frist = newn;
            }
            else
            {
                newn->next = frist;
                frist->prev = newn;
                frist = newn;
            }

            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(frist == NULL)
            {
                frist = newn;
            }
            else
            {
                temp = frist;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
                newn->prev = temp;
            }

            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position \n";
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
                newn->next = NULL;
                newn->prev = NULL;

                temp = frist;

                for(i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next->prev = newn;
                temp->next = newn;
                newn->prev = temp;

                iCount++;
            }
        }

        void DeleteFrist()
        {
            PNODE temp = NULL;

            if(frist == NULL)
            {
                return;
            }
            else if(frist->next == NULL)
            {
                delete frist;
                frist = NULL;
            }
            else
            {
                temp = frist;
                frist = frist->next;
                frist->prev = NULL;

                delete temp;
            }

            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(frist == NULL)
            {
                return;
            }
            else if(frist->next == NULL)
            {
                delete frist;
                frist = NULL;
            }
            else
            {
                temp = frist;

                while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                delete temp->next;
                temp->next = NULL;
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;

            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position \n";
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

                for(i = 1; i < iPos; i++)
                {
                    temp = temp->next;
                }

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;

                delete temp;

                iCount--;
            }
        }

        void Display()
        {
            PNODE temp = frist;

            cout<<"Elements of the linklist are : \n";

            cout<<"NULL <=> ";

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | <=> ";
                temp = temp->next;
            }

            cout<<"NULL"<<endl;
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;
    int iRet = 0;

    obj.InsertFrist(51);
    obj.InsertFrist(21);
    obj.InsertFrist(11);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();

    cout<<"Number of nodes are : "<<iRet<<endl;

    return 0;
}
