/*
void main()
{
    char str[100]="aman kumar";
    int i;
    printf("enter a string\n");
    for(i=0;str[i];++i)
    {
   // scanf("%s",&str[i]);
    //printf("%d",i);
    }
    printf("%d",i);

    getch();
}
*/
#include<string.h>
int len(char);
void main()
{
    char str[100];
    printf("Enter a word");
    scanf("%s",str);
    printf("%d",len(str));

}
int len(char str[])
{
    int i;
    for(i=0;str[i]!='\0';i++);
    return i;
}
