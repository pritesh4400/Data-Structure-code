#include<stdio.h>
#include<string.h>

//function Prototype Start
void push(char);
char pop();
void display();
int isoperand(char);
//function Prototype End


//Global Variable Start
char s[25]={'\0'};
int top=-1;
char ch;
//Global Variable End

//main Start
void main()
{
    char prefix[25]={'\0'};
    char ele;
    int i,j;
    printf("\n Enter Pre Fix expression:-");
    scanf("%s",prefix);

    i=strlen(prefix)-1;
    while(i>=0)
    {
        ele = prefix[i];
        if(isoperand(ele))
        {
            push(ele);
            push(' ');
            printf("\n ele = %c Push to Stack S",ele);

        }
        else
        {
            printf("\n operator = %c ",ele);
            for(j=top-1;j>=0;j--)
            {
                if(s[j]==' ')
                {
                    s[j]=ele;
                    break;
                }
            }
        }
        display();
        printf("\n-----------------------------------------------");
        i--;
    }
    display();
    printf("\n prefix fix expression = %s",prefix);
    printf("\n Infix fix expression = %s",strrev(s));

}
//main End

//user defined Functions start
int isoperand(char ele)
{
    if((ele>='A' && ele<='Z') || (ele>='a' && ele<='z'))
        return 1;
    else
        return 0;
}
void push(char ele)
{
    if(top==24)
        printf("\n Output Stack is Full");
    else
    {
        top++;
        s[top]=ele;
    }
}
char pop()
{
    ch = s[top];
    //printf( "\n ch = %c",ch);
    top--;
    return ch;
}
void display()
{
    int i;
    for(i=0;i<=top;i++)
        printf("\n s[%d]=%c",i,s[i]);
}
//user defined Functions end
