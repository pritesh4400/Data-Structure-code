#include<stdio.h>
#include<conio.h>

//function prototypes start
int isempty();
int isfull();
void insert(int,int);
int gethighestpriority();
int deletehighestpriority();
void display();
//function prototypes end

//Global Variable start
struct priorityqueue
{
    int ele;
    int priority;
}pq[5];
int rear =-1;
//Global Variable End


//main Function start
int main()
{
    int ch,p,ele;
    do
    {
        printf("\n1.Insert\n2.GethighestPriority\n3.DeletehighestPriority\n4.Display\n5.Exit");
        printf("\n Enter Your Choice:-");
        scanf("%d",&ch);
        switch(ch)
        {

            case 1:
                if(isfull())
                    printf("\n Priority Queue is Full");
                else
                {
                    printf("\n Enter Element to Insert:-");
                    scanf("%d",&ele);
                    printf("\n Enter Priority:-");
                    scanf("%d",&p);
                    insert(ele,p);
                }
                break;
            case 2:
                if(isempty())
                    printf("\n Priority Queue is Empty");
                else
                {
                    p=gethighestpriority();
                    printf("\n Highest Priority = %d",p);
                }
                break;
            case 3:
                if(isempty())
                    printf("\n Priority Queue is Empty");
                else
                {
                   ele = deletehighestpriority();
                   printf("\n %d is Deleted",ele);
                }
                break;
            case 4:
                if(isempty())
                    printf("\n Priority Queue is Empty");
                else
                    display();
                break;
            }

    }while(ch!=5);
    return 0;
}
//main Function End

//User defiend function start
int isempty()
{
    if(rear==-1)
        return 1;
    else
        return 0;
}
int isfull()
{
    if(rear==4)
        return 1;
    else
        return 0;
}
void insert(int ele,int p)
{
    rear = rear +1;
    pq[rear].ele = ele;
    pq[rear].priority = p;
}

int gethighestpriority()
{
    int i,p=-1;
    if(!isempty())
    {
        for(i=0;i<=rear;i++)
        {
            if(pq[i].priority>p)
                p=pq[i].priority;
        }
    }
    return p;
}
int deletehighestpriority()
{
    int i,j,p,ele;
    p=gethighestpriority();
    for(i=0;i<=rear;i++)
    {
        if(pq[i].priority==p)
        {
            ele=pq[i].ele;
            break;
        }
    }
    if(i<rear)
    {
        for(j=i;j<rear;j++)
        {
            pq[j].ele=pq[j+1].ele;
            pq[j].priority=pq[j+1].priority;
        }
    }
    rear=rear-1;
    return ele;
}
void display()
{
    int i;
    printf("\n  Priority Queue = ");
    for(i=0;i<=rear;i++)
        printf("| ele=%d - priority=%d |",pq[i].ele,pq[i].priority);
}

//User defiend function end
