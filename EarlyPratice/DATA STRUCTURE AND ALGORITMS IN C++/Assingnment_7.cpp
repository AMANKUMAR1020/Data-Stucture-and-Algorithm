
#include<iostream>
 #include<stdio.h>
 #include<conio.h>
 using namespace std;
 class SCLL
 {
     private:
     struct node
     {int item;
      node *next;
     };
     node *last,*t;
     public:

         SCLL(){last=NULL;}

void insertAtfirst(int data);
void insertAtlast(int data);
void insertAfter(int value,int data);
void viewlist();
void deletefirst();
void deletelast();
void deleteAfter(int value);
void searchitem(int value);
};
/*
void SCLL::searchitem(int value)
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
*/
void SCLL::deleteAfter(int value)
{
    if(t->item==value)
        deletefirst();
    if(last->item==value)
        deletelast();
    else
    {
        node *r,*p;
        r=t;
        while(r->item!=value)
            {if(r->next==r)
                break;
            r=r->next;}

        if(r->item==value)
              {r=p;
              r=r->next;
              delete p;}
        else
          cout<<"value is not present";
    }

}
void SCLL::deletelast()
{
    if(last==NULL)
    cout<<"No number present. "<<endl;
    else
    {
        node *r,*p;
        r=t;
        while(r->next!=last)
            r=r->next;
        last=r;
        p=last->next;
        last->next=t;
        delete r;
   }
}
void SCLL::deletefirst()
{
    if(last==NULL)
        cout<<"No number is present.";
   else
   {
     node *r;
     r=t;
     last->next=t->next;
     t=t->next;
     delete r;
   }
}
void SCLL::viewlist()
{
    while(last->next!=last)
    {cout<<"   "<<last->next<<" "<<t<<" "<<t->item<<" "<<t->next ;
    last=last->next;}
    if(last->next==last)
     cout<<"   "<<last->next<<" "<<t<<" "<<t->item<<" "<<t->next ;
}
void SCLL::insertAfter(int value,int data)
{
    node *n=new node;
    n->item=data;
    node *p;
    p=t;
    while(p->item!=value)
        p=p->next;

    if(p->item==value)
    {n->next=p->next;
    p->next=n;}

    else
        cout<<"Invailed number"<<endl;
}
 void SCLL::insertAtfirst(int data)
{
    node *t;
    node *n=new node;
    n->item=data;
    if(last==NULL)
       insertAtlast(data);
    else
    {last->next=n;
     n->next=t;}

}
void SCLL::insertAtlast(int data)
{
    node *n=new node;
    n->item=data;
     if(last==NULL)
    {   t=n;
        last=n;
        n->next=n;
    }
    else
    {
        last->next=n;
        n=last;
        last=last->next;
    }
}

 int main()
 {
     int a;
     SCLL S1;
     S1.insertAtlast(10);
     S1.viewlist();
     cout<<endl;

/*     S1.insertAtlast(20);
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
     };
     node *last;
     public:

         SLL(){last=NULL;}

void insertAtfirst(int data);
void insertAtlast(int data);
void insertAfter(int value,int data);
void viewlist();
void deletefirst();
void deletelast();
void deleteAfter(int value);
void searchitem(int value);
};
*//*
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
*//*
void SLL::deleteAfter(int value)
{
    *//*            ye circular wala hai
    node *t,*r;
    t=start;
    while(t->item!=value)
    {r=t;
     t=t->next;}

     if(t->next=start)
     deletelast();
     else
     r->next=t->next;
     delete t; *//*
}
void SLL::deletelast()
{
 /*                ye circular wala hai               //isme last se ek kam list delete ho raha h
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

   delete t1; */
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
    delete t1;*//*
void SLL::viewlist()
{*/
   /*         ye circular wala hai
    node *t;
    t=start;
    while(t->next!=start)
    {cout<<"   "<<t<<" "<<t->item<<" "<<t->next;
    t=t->next;}
    if(t->next=start)
        cout<<"   "<<t<<" "<<t->item<<" "<<t->next;
}*//*
}
void SLL::deletefirst()
{

    *//*                ye circular wala hai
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
    }*//*
}
void SLL::insertAfter(int value,int data)
{
  node *n=new node;
  node *t;
  n->item=data;
  t=last->next;
if(t->item==value)
{n->next=t->next;
        t=n;}

while(t->next!=last->next)
  {if(t->item!=value)
      break;
      t=t->next;
  }

  if(t->item==value)
  {n->next=t->next;
        t=n;}
  else
cout<<"--Invailed  value you enter--";*/


  /*node *t,*x;              //ye galat ho gaya
  node *n=new node;
  n->item=data;
  t=start;
  while(t->item!=value)
  t=t->next;
  n=t->next;
  n=x;
  n->next=t->next;*/


/*                  ye cucular wala hai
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
    }*/
    /*node *t;              //pata nahi sahi ha ya galat
   t=start;
   while(t)
   {if(t->item==value)
   break;
   t=t->next;
   }
   t->item=data;*//*
}
 void SLL::insertAtfirst(int data)
 {
    node *n=new node;
    node *t;
    t=last->next;
    n->item=data;

    if(last==NULL)
    {last=n;
    n->next=last;}
    else
    {
   n->next=t;
   t=n;

    /*             ye circular wala hai
     node *t;
     node *n=new node;

     t=start;

     n->item=data;
     n->next=start;
     last=n;

     while(t->next!=start)
     {t=t->next;}

     t->next=n;
     start=n;
    }*/


   /*
    node *t;             //YE mera code h
    t=start;
     node *n=new node;
     n->item=data;
     n->next=t;
     start=n;
   cout<<n->item<<"AMNA";*//*
}

void SLL::insertAtlast(int data)
{

    node *t;
    node *n=new node;
     n->item=data;
     t=start;

    if(last==NULL)
       {last=n;
        n->next=last;}
    else
   {
       last->next=n;
       n->next=t;
       last=last->next;*/
       /*          cirecular wala tha
       t=start;
       while(t->next!=start)
        {t=t->next;}
        t->next=n;
        n->next=start;*/

      /* while(start->next!=NULL)       //change
        start=start->next;
        start->next=n;
   }*/

    /*{n->next=start;   //ye mera code h
     while(n->next!=NULL)
     {n=n->next;}}*/
/*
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
        // S1.viewlist();

}
*/
