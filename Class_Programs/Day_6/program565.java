class node
{
    public int data;
    public node next;

    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    public node frist;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object created successfully \n");

        this.frist = null;
        this.iCount = 0;
    }

    public void InsertFrist(int iNo)
    {
        node newn = null;

        newn = new node (iNo);

        if(frist == null)
        {
            frist = newn;
        }
        else 
        {
            newn.next = frist;
            frist = newn;
        }

        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = null;
        node temp = null;

        newn = new node (iNo);

        if(frist == null)
        {
            frist = newn;
        }
        else 
        {
            temp = frist;

            while (temp.next != null) 
            {
                temp = temp.next;
            }

            temp.next = newn;
        }

        iCount++;
    }

    public void InsertAtPos(int iNo,int iPos)
    {
        
    }

    public void DeleteFrist()
    {
        
    }

    public void DeleteLast()
    {
        
    }

    public void DeleteAtPos(int iPos)
    {
        
    }

    public void Display()
    {
        node temp = null;
        
        temp = frist;

        while (temp != null) 
        {
            System.out.println("| "+temp.data+" |-> ");
            temp = temp.next;
        }

        System.out.println("null");
    }

    public int Count()
    {
        return this.iCount;
    }
}
class program565
{
    public static void main(String[] args) 
    {
        int iRet = 0;
        SinglyLL obj = new SinglyLL();

        obj.InsertFrist(51);
        obj.InsertFrist(21);
        obj.InsertFrist(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Numbers of nodes are : "+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Numbers of nodes are : "+iRet);
    }

}



