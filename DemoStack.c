#include<stdio.h>
//function prototypes start
int isempty();
int isfull();
void push(int);
int pop();
int peep();
void display();
void change(int,int);
//function prototypes end


//Global Variable start
int s[5]={0},top=-1;
//Global Variable End


//main Function start
int main()
{
    int ch,ele,index;
    do
    {
        printf("\n1.Push\n2.Pop\n3.Peep\n4.Change\n5.Display\n6.Exit");
        printf("\n Enter Your Choice:-");
        scanf("%d",&ch);
        switch(ch)
        {

            case 1:
                if(isfull())
                    printf("\n Stack is Over Flow");
                else
                {
                    printf("\n Enter Element to Push:-");
                    scanf("%d",&ele);
                    push(ele);
                }
                break;
            case 2:
                if(isempty())
                    printf("\n Stack is under Flow");
                else
                {
                    ele=pop();
                    printf("\n %d is Poped Element",ele);
                }
                break;
            case 3:
                if(isempty())
                    printf("\n Stack is under Flow");
                else
                {
                    ele = peep();
                    printf("\n %d is Element at Top",ele);
                }
                break;
            case 4:
                if(!isempty())
                {
                    printf("\n Enter index:-");
                    scanf("%d",&index);
                    printf("\n Enter Element:-");
                    scanf("%d",&ele);
                    change(index,ele);
                }
                break;
            case 5:
                if(isempty())
                    printf("\n Stack is under Flow");
                else
                    display();
                break;
           }

    }while(ch!=6);
    return 0;
}
//main Function End

//User defiend function start
int isempty()
{
    if(top==-1)
        return 1;
    else
        return 0;
}
int isfull()
{
    if(top==4)
        return 1;
    else
        return 0;
}
void push(int ele)
{
    top++;
    s[top]=ele;
}
int pop()
{
    int ele;
    ele=s[top];
    s[top]=0;
    top--;
    return ele;
}
int peep()
{
    return s[top];
}
void change(int idx,int ele)
{
    if(idx<=top)
    {
        s[idx]=ele;
    }
    else
        printf("invalid index");
}
void display()
{
    int i;
    for(i=top;i>=0;i--)
        printf("\n |  %6d  |",s[i]);
}
//User defiend function end
