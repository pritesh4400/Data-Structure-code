#include<conio.h>
#include<stdio.h>

//function prototypes start
int isfull();
int isempty();
void inject(int);
void push(int);
int eject();
int pop();
void display();
//function prototypes end

//Global Variable start
int dq[5]={0};
int rear=-1;
int front=-1;
//Global Variable End


//main Function start
int main()
{
    int ch,ele;
    do
    {
        printf("\n1.Inject[insert from rear]\n2.Eject[Delete from Rear]\n3.Push[Insert fron Front]\n4.Pop[Delete from Front]\n5.Display\n6.Exit");
        printf("\n Enter Your Choice:-");
        scanf("%d",&ch);
        switch(ch)
        {

            case 1:
                if(isfull())
                    printf("\n Dequeue is Full");
                else
                {
                    printf("\n Enter element to insert:-");
                    scanf("%d",&ele);
                    inject(ele);
                }
                break;
            case 2:
                if(isempty())
                    printf("\n Dequeue is Empty");
                else
                {
                    ele=eject();
                    printf("\n %d element is Deleted",ele);
                }
                break;
            case 3:
                if(isfull())
                    printf("\n Dequeue is Full");
                else
                {
                    printf("\n Enter element to insert:-");
                    scanf("%d",&ele);
                    push(ele);
                }
                break;
            case 4:
                if(isempty())
                    printf("\n Dequeue is Empty");
                else
                {
                    ele=pop();
                    printf("\n %d element is Deleted",ele);
                }
                break;
            case 5:
                if(isempty())
                    printf("\n Dequeue is Empty");
                else
                    display();
                break;
        }

    }while(ch!=6);
    return 0;
}
//main Function End

//User defiend function start
int isfull()
{
    if(((front==0)&&(rear==4))||(front==rear+1))
        return 1;
    else
        return 0;
}
int isempty()
{
    if(front==-1)
        return 1;
    else
        return 0;
}
void inject(int ele)
{
    if(front==-1)
    {
        front=0;
        rear=0;
    }
    else if(rear==4)
        rear=0;
    else
        rear=rear+1;
    dq[rear]=ele;
}
int eject()
{
    int ele;
    ele=dq[rear];
    dq[rear]=0;
    if(front==rear)
    {
        front=-1;
        rear=-1;
    }
    else if(rear==0)
        rear=4;
    else
        rear=rear-1;
    return ele;
}
void push(int ele)
{
    if(front==-1)
    {
        front=0;
        rear=0;
    }
    else if(front==0)
        front=4;
    else
        front=front-1;
    dq[front]=ele;
}
int pop()
{
    int ele;
    ele=dq[front];
    dq[front]=0;
    if(front==rear)
    {
        front=-1;
        rear=-1;
    }
    else if(front==4)
        front=0;
    else
        front=front+1;
    return ele;
}
void display()
{
    int i;
    printf("\n front = %d and rear = %d",front,rear);
    printf("\n De-queue :- ");
    for(i=0;i<5;i++)
        printf("| %d |",dq[i]);
}
//User defiend function end
