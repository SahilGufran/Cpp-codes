
#include<bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node* next;
};
class List: public Node
{
    Node *head, *tail;
public:
    List()
    {
        head = NULL;
        tail = NULL;
    }
    void create();
    void insert();
    void delet();
    void display();
    void search();
    int middle();
};

void List::create()
{
    Node *temp = new Node;
    int n;
    cout << "\nEnter an Element:";
    cin >> n;
    temp->data = n;
    temp->next = NULL;
    if (head == NULL)
    {
        head = temp;
        tail = temp;
    }

    else
    {
        tail->next = temp;
        tail = temp;
    }
    /*else{
        p  = head;                   //assign head to p
        while(p->next != NULL)
            p = p->next;            //traverse the list until p is the last node.The last node always points to NULL.

        p->next = temp;             //Point the previous last node to the new node created.
    }*/

}

void List::insert()
{
    Node *prev, *cur;
    prev = NULL;
    cur = head;
    int count = 1, pos, ch, n;
    Node *temp = new Node;
    cout << "\nEnter an Element:";
    cin >> n;
    temp->data = n;
    temp->next = NULL;
    cout << "\nINSERT AS\n1:headNODE\n2:tailNODE\n3:IN BETWEEN head&tail NODES";
    cout << "\nEnter Your Choice:";
    cin >> ch;
    switch (ch)
    {
    case 1:
        temp->next = head;
        head = temp;
        break;
    case 2:
        tail->next = temp;
        tail = temp;
        break;
    case 3:
        cout << "\nEnter the Position to Insert:";
        cin >> pos;
        while (count != pos)
        {
            prev = cur;
            cur = cur->next;
            count++;
        }
        if (count == pos)
        {
            prev->next = temp;
            temp->next = cur;
        }
        else
            cout << "\nNot Able to Insert";
        break;

    }
}
void List::delet()
{
    Node *prev = NULL, *cur = head;
    int count = 1, pos, ch;
    cout << "\nDELETE\n1:headNODE\n2:tailNODE\n3:IN BETWEEN head&tail NODES";
    cout << "\nEnter Your Choice:";
    cin >> ch;
    switch (ch)
    {
    case 1:
        if (head != NULL)
        {
            cout << "\nDeleted Element is " << head->data;
            head = head->next;
        }
        else
            cout << "\nNot Able to Delete";
        break;
    case 2:
        while (cur != NULL)
        {
            prev = cur;
            cur = cur->next;
        }
        if (cur == tail)
        {
            cout << "\nDeleted Element is: " << cur->data;
            prev->next = NULL;
            tail = prev;
        }
        else
            cout << "\nNot Able to Delete";
        break;
    case 3:
        cout << "\nEnter the Position of Deletion:";
        cin >> pos;
        while (count != pos)
        {
            prev = cur;
            cur = cur->next;
            count++;
        }
        if (count == pos)
        {
            cout << "\nDeleted Element is: " << cur->data;
            prev->next = cur->next;
        }
        else
            cout << "\nNot Able to Delete";
        break;
    }
}
void List::display()
{
    Node *temp = head;
    if (temp == NULL)
    {
        cout << "\nList is Empty";
    }
    while (temp != NULL)
    {
        cout << temp->data;
        cout << "-->";
        temp = temp->next;
    }
    cout << "NULL";
}
void List::search()
{
    int value, pos = 0;
    bool flag = false;
    if (head == NULL)
    {
        cout << "List is Empty";
        return;
    }
    cout << "Enter the Value to be Searched:";
    cin >> value;
    Node *temp = head;

    while (temp != NULL)
    {
        pos++;
        if (temp->data == value)
        {
            flag = true;
            cout << "Element" << value << "is Found at " << pos << " Position";
            return;
        }
        temp = temp->next;
    }
    if (!flag)
    {
        cout << "Element " << value << " not Found in the List";
    }
}

int List::middle()
{
    Node*f, *s;
    f = head;
    s = head;
    while (f != NULL && f->next->next != NULL)
    {
        s = s->next;
        f = f->next->next;

    }
    cout << s->data;
}

int main()
{
    List l;
    int ch;

    while (1)
    {
        cout << "\n**** MENU ****";
        cout << "\n1:CREATE\n2:INSERT\n3:DELETE\n4:SEARCH\n5:DISPLAY\n6:MIDDLE NODE\n7:EXIT\n";
        cout << "\nEnter Your Choice:";
        cin >> ch;
        switch (ch)
        {
        case 1:
            l.create();
            break;
        case 2:
            l.insert();
            break;
        case 3:
            l.delet();
            break;
        case 4:
            l.search();
            break;
        case 5:
            l.display();
            break;
        case 6:
            l.middle();
            break;
        default:
        {
            cout << "Invalid Choice" << endl;
        }
        }
        return 0;
    }
}

