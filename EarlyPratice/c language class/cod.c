void input(int);
void rotate(int);
void display(int);
int main()
{
    int a[5];
    printf("Enter ten number");
    input(a);
    rotate(a);
    display(a);
}
void input(int b[])
{
    int i;
    for(i=0;i<size;i++)
    scanf("%d",b[i]);
}
void display (int b[])
{
    int i;
    for(i=0;i<size;i++)
    printf("%d",b[i]);
}
void rotate(int b[])
{
    int i,x,temp;
    temp=b[size-1];
    for(i=0;i<size;i++)
        b[i+1]=b[i];
    b[0]=temp;
}
