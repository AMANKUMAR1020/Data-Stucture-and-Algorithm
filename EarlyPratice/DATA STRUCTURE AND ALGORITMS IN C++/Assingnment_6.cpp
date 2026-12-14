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

         SLL(){start=NULL;}

void insertAtfirst(int data);
void insertAtlast(int data);
void insertAfter(int value,int data);
void viewlist();
void deletefirst();
void deletelast();
void deleteAfter(int value);
void searchitem(int value);
};

void SLL::searchitem(int value)
{
    int x;
    node *t;
    t=start;
    while(t->item!=value||t==NULL)
    {x+=1;
     t=t->next;}
     if(t->item==value)
cout<<"---"<<x<<"---";
    cout<<"invalied number"<<endl;
}

void SLL::deleteAfter(int value)
{
    node *t,*r;
    t=start;
    while(t->item!=value)
    {r=t;
     t=t->next;}

     if(t->next=start)
     deletelast();
     else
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
   while(t1->next!=start)
   {t2=t1;
   t1=t1->next;}

   t2->next=start;

   delete t1;
   /*
   if(t2==NULL)
    start = NULL;
   t2->next=NULL;
   delete t1;
   */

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
    node *r,*t;
    if(start==NULL)
        cout<<"No list to delete";
    else
    {r=start;
     t=start;
     while(t->next!=start)
     {t=t->next;}
     t->next=r->next;

    delete r;
    }
}
void SLL::viewlist()
{
    node *t;
    t=start;
    while(t->next!=start)
    {cout<<"   "<<t<<" "<<t->item<<" "<<t->next;
    t=t->next;}
    if(t->next=start)
        cout<<"   "<<t<<" "<<t->item<<" "<<t->next;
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

    node *t;
    node *n=new node;
    t=start;
    while(t->next!=start)
    {
       if(t->item==value)
            break;
        t=t->next;
     }
    if(t->next!=start)
    {n=new node;
     n->item=data;
     n->next=t->next;
     t->next=n;
     }

    if(t->next==start)
    {insertAtlast(data);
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

     t=start;

     n->item=data;
     n->next=start;

     while(t->next!=start)
     {t=t->next;}

     t->next=n;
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

    if(start==NULL)
        {start=n;
        n->next=start;
       }
    else
   {
       t=start;
       while(t->next!=start)
        {t=t->next;}
        t->next=n;
        n->next=start;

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

     S1.searchitem(10);
        // S1.viewlist();*/

}
 /*
 #include<conio.h>
 #include<stdio.h>
 #include<iostream>
 class CLL
 {
 private:
    struct node
    {
        int item;
        node *next;
    };
    node *start,*last;
 public:
    CLL()
    {start=NULL;}

 void insertlast(int data);
 void insertfirst(int data);
 void insertAfter(int data);
 void deleteAtlast();
 void deleteAtfirst();
 void viewlist()
 };
 void deleteAtfirst()
 {  node *t,*r;
    t=start;
     while(t->next!=start)
     {if(t->item=data)
      break;
      t=t->next;}


 }
 void CLL::deleteAtlast()
 {
     node *t1,*t2;
     t1=start;
     while(t1->next!=start)
     {t2=t1;
     t1=t1->next;
     }
     t2->next=start;
     delete t1;
 }
 void CLL::insertAfter(int data)
 {
     node *n=new node;
     node *t;
     t=start;
     while(t->next!=start)
     {t=t->next;
     if(t->item==data)
        break;
     }
        if(t->item==data)
     {
         n->next=t->next;
         t->next=n;
     }
     else
     {
         t->next=n;
         n->next=start;
     }
 }
 void CLL::insertfirst(int data)
 {
     node *n=new node;
     if(start==NULL)
     {start=n;
     n->next=start;
     }
     else
     {
         node *n,*t;
         n->next=start;
         start=n;
         t=start;
         t->next=n;
         while(t->next!=start)
         {t=t->next;
         t->next=start;}
     }
 }
 void CLL::insertlast(int data)
 {
     node *n=new node;
     n->item=data;
     if(start==NULL)
     {start=n;
      n->next=start;}
     else
     {
         node *n=new node;
         node *t;
         t=start;
         n->item=data;
         while(t->next!=start)
         {t=t->item;}
         t->next=n;
         n->next=start;
     }
 }
 */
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
      node *prev;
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
void searchitem(int value);
};
void SLL::searchitem(int value)
{
    int x;
    node *t;
    t=start;
    while(t->item!=value||t==NULL)
    {x+=1;
     t=t->next;}

     if(t->item==value)
    cout<<"your number of for "<<value<<"is "<<x<<endl;
    if(t->item!=value)
        cout<<"invalied number"<<endl;
}
void SLL::deleteAfter(int value)
{
    node *t,*r;
    t=start;
    while(t->item!=value)
    {r=t;
     t=t->next;}
     r->next=t->next;
     t->prev=r;
     delete t;
}
void SLL::deletelast()
{

   node *t1,*t2;
   if(start==NULL)
    cout<<"\n Underflow";
   else
  {t1=start;
   t2=NULL;
   while(t1->next!=NULL)
   {t2=t1;
   t1=t1->next;}
   //if(t1==NULL)
   delete t1;
    t2->next = NULL;
  // t2->next=NULL;
   }

}
void SLL::deletefirst()
{
    node *r;
    if(start==NULL)
        cout<<"No list to delete";
    else
    {r=start;
    start=r->next;
    start->prev=NULL;
    delete r;}
}
void SLL::viewlist()
{
    node *t;
    t=start;
    while(t)
    {cout<<"   "<<t<<" "<<t->prev<<" "<<t->item<<" "<<t->next;
    t=t->next;}
}
void SLL::insertAfter(int value,int data)
{
    node *t,*n;
    t=start;
    while(t->next)
    {
       if(t->item==value)
            break;
        t=t->next;
    }
    if(t!=NULL)
    {
     n=new node;
     n->prev=t;
     n->item=data;
     n->next=t->next;
  //   t->next=n;
     }
}
 void SLL::insertAtfirst(int data)
 {
     node *t;
     t=start;
   //  t=t->next;

     node *n=new node;
     t->prev=n;
     n->item=data;
     n->next=start;
     n->prev=NULL;
     start=n;

}

void SLL::insertAtlast(int data)
{
    node *t;
    node *n=new node;
     n->item=data;
     n->next=NULL;
    if(start==NULL)
        {n->prev=NULL;
        start=n;}
    else
   {t=start;
    while(t->next!=NULL)
     {
         t->next->prev=t;
         t=t->next;}

     t->next=n;
     n->prev=start;
   }
}
 int main()
 {  SLL S1;
    S1.insertAtlast(10);
    S1.viewlist();
     cout<<endl;

     S1.insertAtlast(20);
     S1.viewlist();
     cout<<endl;

     S1.insertAtlast(20);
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

  //  S1.searchitem(30);
    // S1.viewlist();
}*/

