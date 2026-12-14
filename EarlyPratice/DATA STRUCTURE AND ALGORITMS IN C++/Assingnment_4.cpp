 #include<iostream>
 #include<stdio.h>
 #include<conio.h>
 using namespace std;
 class SLL
 {
     private:
     struct node
     {int item;
      node *next;
     };
     node *start;
     public:

         SLL()
         {start=NULL;}

void insertAtfirst(int data);
void insertAtlast(int data);
void insertAfter(int value,int data);
void viewlist();
void deletefirst();
void deletelast();
void deleteAfter(int value);
//int searchitem(int value);
};
/*
int SLL::searchitem(int value)
{
    int x;
    node *t;
    t=start;
    while(t->item!=value||t==NULL)
    {x+=1;
     t=t->next;}
cout<<"AMNA";
     if(t->item==value)
        return x;
    cout<<"invalied number"<<endl;
}
*/
void SLL::deleteAfter(int value)
{
    node *t,*r;
    t=start;
    while(t->item!=value)
    {r=t;
     t=t->next;}
     r->next=t->next;
     delete t;
}
void SLL::deletelast()
{
                                //isme last se ek kam list delete ho raha h
   node *t1,*t2;
   if(start==NULL)
    cout<<"\n Underflow";
   else
   t1=start;
   t2=NULL;
   while(t1->next!=NULL)
   {t2=t1;
   t1=t1->next;
   }
   if(t2==NULL)
    start = NULL;
   t2->next=NULL;
   delete t1;
   /*node *t1,*t2;         //ye bhi sahi hai
    t1=start;
    while(t1)
    {t2=t1;
     t1=t1->next;
    }

    t2->next=NULL;
    delete t1;*/
}
void SLL::deletefirst()
{
    node *r;
    if(start==NULL)
        cout<<"No list to delete";
    else
    {r=start;
    start=r->next;
    delete r;
    }
}
void SLL::viewlist()
{
    node *t;
    t=start;
    while(t)
    {cout<<t->item<<" ";
    t=t->next;}
}
void SLL::insertAfter(int value,int data)
{
  /*node *t,*x;              //ye galat ho gaya
  node *n=new node;
  n->item=data;
  t=start;
  while(t->item!=value)
  t=t->next;
  n=t->next;
  n=x;
  n->next=t->next;*/

    node *t,*n;
    t=start;
    while(t)
    {
       if(t->item==value)
            break;
        t=t->next;
     }
    if(t!=NULL)
    {n=new node;
     n->item=data;
     n->next=t->next;
     t->next=n;
     }
    /*node *t;              //pata nahi sahi ha ya galat
   t=start;
   while(t)
   {if(t->item==value)
   break;
   t=t->next;
   }
   t->item=data;*/
}
 void SLL::insertAtfirst(int data)
 {
     node *t;
     node *n=new node;
     n->item=data;
     n->next=start;
     start=n;

   /*
    node *t;             //YE mera code h
    t=start;
     node *n=new node;
     n->item=data;
     n->next=t;
     start=n;
   cout<<n->item<<"AMNA";*/
}

void SLL::insertAtlast(int data)
{

    node *t;
    node *n=new node;
     n->item=data;
     n->next=NULL;
    if(start==NULL)
        start=n;
    else
   {
       t=start;
       while(t->next!=NULL)
        t=t->next;
        t->next=n;

      /* while(start->next!=NULL)       //change
        start=start->next;
        start->next=n;*/
   }

    /*{n->next=start;   //ye mera code h
     while(n->next!=NULL)
     {n=n->next;}}*/
}

 int main()
 {
     int a;
     SLL S1;
     S1.insertAtlast(10);
     S1.viewlist();
     cout<<endl;

     S1.insertAtlast(20);
     S1.viewlist();
     cout<<endl;

     S1.insertAtlast(30);
     S1.viewlist();
     cout<<endl;

     S1.insertAtfirst(5);
     S1.viewlist();
     cout<<endl;

     S1.insertAtfirst(7);
     S1.viewlist();
     cout<<endl;

     S1.viewlist();
     cout<<endl;

     S1.insertAfter(10,40);
     S1.viewlist();
     cout<<endl;

     S1.deletefirst();
     S1.viewlist();
     cout<<endl;

     S1.deletelast();
     S1.viewlist();
     cout<<endl;

     S1.deleteAfter(10);
     S1.viewlist();
     cout<<endl;

 //    a=S1.searchitem(10);
 //   cout<<"your list number is "<<a<<endl;
    // S1.viewlist();

}/*

/*
 #include<iostream>
 #include<stdio.h>
 #include<conio.h>
 using namespace std;
 class SLL
 {
     private:
     struct node
     {int item;
      node *next;
     };
     node *start;
     public:

         SLL()
         {start=NULL;}

void insertAtlast(int data);

 };

 void SLL::insertAtlast(int data)
{
  node *t;
  node *n=new node;
  if(start->next==NULL)
    {start=n;}
  else
  {     t=start;
        while(t->next!=NULL)
        {t=t->next;}
        t->next=n;
  }
  n->item=data;
  n->next=NULL;
}

 int main()
 {
     SLL S1;
     S1.insertAtlast(10);
}
*/
