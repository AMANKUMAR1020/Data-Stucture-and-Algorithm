/*
#include<conio.h>
#include<stdio.h>
#include<iostream>
using namespace std;

class BST
{
private:
    struct node
    {
        node* left;
        int item;
        node* right;
    };
    node* root=NULL;
public:
    //  BST();
    void insert(int data);
    void traversing();
    void deletedata(int data);
 //   void show();
};
/*
BST::BST()
{
    node* t;
    t->left=NULL;
    t->right=NULL;
}*//*
void BST::traversing()
{
    node* n;
    node* x;
    node* j;
    j=root->right;
    if(root)
        cout<<"\nroot tree is empty\n";
    else
    {
        n=root;
        if(root->item<j->item)
        {
            while(n->right!=NULL)
            {
                x=n;
                cout<<"\nR wala Right "<<x->item<<endl;
                if(n->left!=NULL)
                {
                    x=n->left;
                    cout<<"\nR wala Left "<<x->item<<endl;
                }
                n=n->right;
            }

        }
        if(root->item>j->item)
        {
            while(n->left!=NULL)
            {
                x=n;
                cout<<"\nL wala left "<<x->item<<endl;
                if(n->right!=NULL)
                {
                    x=n->right;
                    cout<<"\nL wala Right "<<x->item<<endl;
                }
                n=n->left;
            }

        }
    }
}
void BST::deletedata(int data)
{
    node* n;
    n=root;
    if(root)
        cout<<"\ntree is empty\n";
    else
    {
        if(root->item<data)
        {
            while(n->item<data)
            {
                n=n->right;
            }
            if(n->item==data)
            {
                delete n->right;
                delete n->left;
                n->item = NULL;
                cout<<"done\n";
            }
            else
            {
                delete n->left;
                cout<<"done\n";
            }
        }
        else
        {
            while(n->item>data)
            {
                n=n->left;
            }
            if(n->item==data)
            {
                delete n->right;
                delete n->left;
                n->item = NULL;
                cout<<"done\n";
            }
            else
            {
                delete n->right;
                cout<<"done\n";
            }
        }
    }
}

void BST::insert(int data)
{
    node* t;
    node* n;

    t=new node;
    n=new node;

    t->left=NULL;
    t->right=NULL;

    if(root==NULL)
    {
        root=t;
        t->item=data;
        cout<<"\ndone\n";
    }
    else
    {
        n=root;
        if(root->item<data)
        {
            while(n->right!=NULL&&n->item<data)
            {
                n=n->right;
            }
            if(n->item<data)
            {
                n->right=t;
                t->item=data;
                cout<<"\ndone\n";
            }
            else
            {
                n->left=t;
                t->item=data;
                cout<<"\ndone\n";
            }
        }
        else
        {
            while(n->left!=NULL&&n->item>data)
            {
                n=n->left;
            }
            if(n->item>data)
            {
                n->left=t;
                t->item=data;
                cout<<"\ndone\n";
            }
            else
            {
                n->right=t;
                t->item=data;
                cout<<"\ndone\n";
            }
        }
    }
}
*/
#include<conio.h>
#include<stdio.h>
#include<iostream>
using namespace std;

class BST
{
private:
    struct node
    {
        node* left;
        int item;
        node* right;
    };
    node* root=NULL;
public:
    void insert(int data);
    void traversing();
    void deletedata(int data);
 //   void show();
};

void BST::traversing()
{
    node* n;
    node* x;
    node* j;
    j=root->right;
    if(root)
        cout<<"\nroot tree is empty\n";
    else
    {
        n=root;
        if(root->item<j->item)
        {
            while(n->right!=NULL)
            {
                x=n;
                cout<<"\nR wala Right "<<x->item<<endl;
                if(n->left!=NULL)
                {
                    x=n->left;
                    cout<<"\nR wala Left "<<x->item<<endl;
                }
                n=n->right;
            }

        }
        if(root->item>j->item)
        {
            while(n->left!=NULL)
            {
                x=n;
                cout<<"\nL wala left "<<x->item<<endl;
                if(n->right!=NULL)
                {
                    x=n->right;
                    cout<<"\nL wala Right "<<x->item<<endl;
                }
                n=n->left;
            }

        }
    }
}
void BST::deletedata(int data)
{
    node* n;
    n=root;
    if(root)
        cout<<"\ntree is empty\n";
    else
    {
        if(root->item<data)
        {
            while(n->item<data)
            {
                n=n->right;
            }
            if(n->item==data)
            {
                delete n->right;
                delete n->left;
                n->item = NULL;
                cout<<"done\n";
            }
            else
            {
                delete n->left;
                cout<<"done\n";
            }
        }
        else
        {
            while(n->item>data)
            {
                n=n->left;
            }
            if(n->item==data)
            {
                delete n->right;
                delete n->left;
                n->item = NULL;
                cout<<"done\n";
            }
            else
            {
                delete n->right;
                cout<<"done\n";
            }
        }
    }
}

void BST::insert(int data)
{
    node* t;
    node* n;

    t=new node;
    n=new node;

    t->left=NULL;
    t->right=NULL;

    if(root==NULL)
    {
        root=t;
        t->item=data;
        cout<<"done\n";
    }
    else
    {root=n;
     while(n->item<data)//(n->left!=NULL||n->right!=NULL)
       if(n->item<data)
          n=n->right;
       else
          n=n->left;

    }
}


int main()
{
    BST B1;
    int x,data;
    while(1)
    {
        cout<<"\nenter your choice\n";
        cin>>x;
        switch(x)
        {
        case 1:
        {
            cout<<"\nEnter number\n";
            cin>>data;
            B1.insert(data);
            break;
        }
        case 2:
            B1.traversing();
            break;
        case 3:
        {
            cout<<"\nEnter number to delete\n";
            cin>>data;
            B1.deletedata(data);
            break;
        }
        case 4:
           exit(0);

        }
    }
}
