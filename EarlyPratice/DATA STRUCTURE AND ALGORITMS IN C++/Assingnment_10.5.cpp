/*
    #include<iostream>
    #include<stdio.h>
    #include<conio.h>
    using namespace std;
    class Queue
    {
    private:
        int capacity,Rear,Front,order,pri,prev;
        int **ptr,**FR;
    public:

        Queue(int size,int oder)
        {capacity=size;
        order=oder;
        ptr=new int*[order];

        FR=new int*[order];
        FR[order]=new int[2];

       /* Rear=-1;
        Front=-1;*//*

        for(i=0;i<order;i++)
            for(j=0;j<2;j++)
            FR[i][j]=-1;
        }
        int priority(int);
        void push();
        void pop();
        void show();
    };

    int Queue::priority(int pri)
    {if(pri<order)
        {   Front=FR[pri][0];
            Rear=FR[pri][1];
            ptr[pri]=new int[capacity];

        cout<<"ARRAY IS FORMED"<<endl;
        return 1;}
    else
        {cout<<"INVAILED NUMBER"<<endl;
        return 0;}
    }

    void Queue::show()
    {  int i=Front;

       while(i!=Rear)
       {cout<<ptr[i]<<"  ";
       i++;}

    cout<<ptr[i]<<"  "<<endl;}


    void Queue::pop()
    {   int x=0;
        if(Front==-1||Rear+1==Front&&x==1)
        cout<<"Underflow"<<"Front==-1||Rear+1==Front&&x==1"<<endl;

      else if(Front==Rear)
      {int x=1;
       Front++;
       FR[pri][0]=Front;
       cout<<"Now Underflow"<<"Front==Rear"<<endl;}

    else
    {if(Front==capacity-1)
        {Front=0;
        FR[pri][0]=Front;
        cout<<ptr[Front]<<" "<<Front<<"  "<<Rear<<"Front==capacity-1   Front=0;"<<endl;}
    else
        {Front++;
        FR[pri][0]=Front;
        cout<<ptr[Front-1]<<" "<<Front<<"Front==capacity-1   Front++;"<<"  "<<Rear<<endl;}}
    }

    void Queue::push()
    {   int data,i=0;
        cout<<"enter number and priority order"<<endl;
        cin>>data;
        cin>>pri;
        if(priority(pri))
        {
            if(Rear==capacity-1&&Front==0||Rear+1==Front)
            cout<<" is Overflow"<<endl;

        else if(Front==-1)
        {Rear++;
         Front++;
         ptr[pri][Rear]=data;

         FR[pri][0]=Front;
         FR[pri][1]=Rear;

         //cout<<Front<<"  "<<Rear<<endl;
         cout<<FR[pri][0]<<"  "<<FR[pri][1]<<endl;}

         else if(1+Rear<=capacity||Front<capacity&&Rear<Front)
         {/*if(Rear==capacity-1&&Front>0)
            {Rear++;
            ptr[Rear]=data;
            cout<<Front<<"  "<<Rear<<endl;}*//*
          if(Rear+1==capacity&&Front>0)
            {Rear=0;
           ptr[pri][Rear]=data;
            FR[pri][1]=Rear;
            //cout<<Front<<"  "<<Rear<<endl;
            cout<<FR[pri][0]<<"  "<<FR[pri][1]<<endl;}
           else
           {Rear++;
            ptr[pri][Rear]=data;
            FR[pri][1]=Rear;
          //  cout<<Front<<"  "<<Rear<<"   order is"<<pri<<endl;
          cout<<FR[pri][0]<<"  "<<FR[pri][1]<<"   order is "<<pri<<endl;}
         }
        }
    }
    int main()
    {
        int cap,x,oder;
        cout<<"Enter your capacity and order"<<endl;
        cin>>cap;
        cin>>oder;
        Queue Q1(cap,oder);

        while(1)
        {
            cout<<"Enter your choice"<<endl;
            cin>>x;
            switch(x)
            {
                case 1:
                   Q1.push();
                   break;

                case 2:
                    Q1.pop();
                    break;

                case 3:
                    Q1.show();
                    break;

                case 4:
                    exit(0);
            }
        }
    }

*/

    #include<iostream>
    #include<stdio.h>
    #include<conio.h>
    using namespace std;
    class Queue
    {
    private:
        int capacity,Rear,Front,order,pri,prev;
        int **ptr,**FR;
    public:

        Queue(int Size,int oder)
        {capacity=Size;
        order=oder;

        cout<<"done"<<endl;
        ptr=new int*[order];
        ptr[order]=new int[capacity];

        FR=new int*[order];
        FR[order]=new int[2];

        Rear=-1;
        Front=-1;

        for(int i=0;i<order;i++)
            for(int j=0;j<2;j++)
            FR[i][j]=-1;
        }
        int priority(int);
        void push();
        void pop();
        void show();
        void storeFR(int F,int R);
    };

    void Queue::storeFR(int F,int R)
    {
        FR[pri][0]=F;
        FR[pri][1]=R;
    }

    int Queue::priority(int pri)
    {if(pri<order)
        {
            if(FR[pri][1]==-1)
            {Front=-1;
            Rear=-1;}

            else
            {Front=FR[pri][0];
            Rear=FR[pri][1];}

        cout<<"ARRAY IS FORMED"<<endl;
        return 1;}
    else
        {cout<<"INVAILED NUMBER"<<endl;
        return 0;}
    }

    void Queue::show()
    {  int i=Front;

       while(i!=Rear)
       {cout<<ptr[i]<<"  ";
       i++;}

    cout<<ptr[i]<<"  "<<endl;}

    void Queue::pop()
    {  int i,j,temp;
        temp=ptr[0][0];
        for(i=0;i<order;i++)
         for(j=0;j<capacity-1;j++)
            if(FR[i][j]==-1)
                break;
            else
            {if(ptr[i][j]>=ptr[i][j+1])
                   temp=ptr[i][j];
             else
                temp=ptr[i][j+1];
                cout<<"done"<<endl;}
           if(FR[i][j]==-1&&j==0)
              {storeFR(Front,j);
              cout<<"delete in "<<Front<<" "<<j<<endl;}
           else
              {storeFR(Front,--j);
              cout<<"delete in "<<Front<<" "<<j<<endl;}

            //(ptr[i][j]<=ptr[i][j+1])
        /* int x=0;
        if(Front==-1||Rear+1==Front&&x==1)
        cout<<"Underflow"<<"Front==-1||Rear+1==Front&&x==1"<<endl;

      else if(Front==Rear)
      {int x=1;
       Front++;
       storeFR(Front,Rear);
       cout<<"Now Underflow"<<"Front==Rear"<<endl;}

    else
    {if(Front==capacity-1)
        {Front=0;
        storeFR(Front,Rear);
        cout<<ptr[Front]<<" "<<Front<<"  "<<Rear<<"Front==capacity-1   Front=0;"<<endl;}
    else
        {Front++;
        storeFR(Front,Rear);
    //  FR[pri][0]=Front;
        cout<<Front-1<<" "<<Rear<<"Front==capacity-1   Front++;"<<"  "<<Rear<<endl;}} */
    }

    void Queue::push()
    {   int data,i=0;
        cout<<"enter number and priority order"<<endl;
        cin>>data;
        cin>>pri;
        if(priority(pri))
        {
            if(Rear==capacity-1&&Front==0||Rear+1==Front)
            cout<<" is Overflow"<<endl;

        else if(Front==-1)
        {Rear++;
         Front++;
         ptr[pri][Rear]=data;

         storeFR(Front,Rear);
         //cout<<Front<<"  "<<Rear<<endl;
         cout<<Front<<"  "<<Rear<<endl;}

         else if(1+Rear<=capacity||Front<capacity&&Rear<Front)
         {if(Rear+1==capacity&&Front>0)
            {Rear=0;
           ptr[pri][Rear]=data;
            storeFR(Front,Rear);
           cout<<Front<<"  "<<Rear<<endl;}
           else
           {Rear++;
            ptr[pri][Rear]=data;
            storeFR(Front,Rear);
            cout<<Front<<"  "<<Rear<<"   order is"<<pri<<endl;}
         }
        }
    }
    int main()
    {
        int cap,x,oder;
        cout<<"Enter your capacity and order"<<endl;
        cin>>cap;
        cin>>oder;
        Queue Q1(cap,oder);

        while(1)
        {
            cout<<"Enter your choice"<<endl;
            cin>>x;
            switch(x)
            {
                case 1:
                   Q1.push();
                   break;

                case 2:
                    Q1.pop();
                    break;

                case 3:
                    Q1.show();
                    break;

                case 4:
                    exit(0);
            }
        }
    }
