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
}
class program561
{
    public static void main(String[] args) 
    {
        SinglyLL obj = new SinglyLL();
    }

}

