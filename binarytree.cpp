#include<iostream>
using namespace std;

class NODE
{
public:
    NODE *left;
    NODE *right;
    int data;
};
class bst:: public NODE
{
    NODE *root;
public:
    bst()
    {
        root=NULL;
    }
    int isempty()
    {
        return(root==NULL);
    }
    void insert(int item);
    void displayBinTree();
    void printBinTree(NODE *);

};
void bst::insert(int item)
{
    NODE *p=new NODE;
    NODE *parent;
    p->data=item;
    p->left=NULL;
    p->right=NULL;
    parent=NULL;
    if(isempty())
        root=p;
    else
    {
        NODE*ptr;
        ptr=root;
        while(ptr!=NULL)
        {
            parent=ptr;
            if(item>ptr->data)
                ptr=ptr->right;
            else
                ptr=ptr->left;
        }
        if(item<parent->data)
            parent->left=p;
        else
            parent->right=p;
    }
}
void bst::displayBinTree()
{
    printBinTree(root);
}
void bst::printBinTree(NODE *ptr)
{
    if(ptr!=NULL)
    {
        printBinTree(ptr->left);
        cout<<"  "<<ptr->data<<"     ";
        printBinTree(ptr->right);
    }
}
int main()
{
    bst b;
    b.insert(20);
    b.insert(10);
    b.insert(5);
    b.insert(15);
    b.insert(40);
    b.insert(45);
    b.insert(30);

    cout<<"Binary tree created: "<<endl;
    b.displayBinTree();
}
