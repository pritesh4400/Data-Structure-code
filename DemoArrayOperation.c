#include<stdio.h>

//function prototypes start
void insert(int idx,int val);
void update(int idx,int val);
void delete(int idx);
void traverse();
int search(int val);
//function prototypes end

//Global Variable start
int arr[5];
//Global Variable End


//main Function start
int main()
{
    int ch,ele,idx;
    do
    {
        printf("\n1.Insert\n2.Update\n3.Delete\n4.Traverse\n5.Search\n6.Exit");
        printf("\n Enter Your Choice:-");
        scanf("%d",&ch);
        switch(ch)
        {

            case 1:
                printf("\n Enter index :-");
                scanf("%d",&idx);
                if(idx>=0 && idx <5)
                {
                    printf("\n Enter Value:-");
                    scanf("%d",&ele);
                    insert(idx,ele);
                    printf("%d element inserted at index %d",ele,idx);
                }
                else
                    printf("\n invalid index");
                break;
            case 2:
                printf("\n Enter index :-");
                scanf("%d",&idx);
                if(idx>=0 && idx <5)
                {
                    printf("\n Enter Value:-");
                    scanf("%d",&ele);
                    update(idx,ele);
                    printf("%d element updated at index %d",ele,idx);
                }
                else
                    printf("\n invalid index");
                break;
            case 3:
                printf("\n Enter index :-");
                scanf("%d",&idx);
                if(idx>=0 && idx <5)
                {
                    delete(idx);
                    printf("Element at index %d is Deleted",idx);
                }
                else
                    printf("\n invalid index");
                break;
            case 4:
                traverse();
                break;
            case 5:
                printf("\n Enter Value:-");
                scanf("%d",&ele);
                idx = search(ele);
                if (idx==-1)
                    printf("%d Value Not Found in Array",ele);
                else
                    printf("%d Value is available at index %d",ele,idx);
                break;
        }

    }while(ch!=6);
    return 0;
}
//main Function End

//User defiend function start
void insert(int idx,int val)
{
    arr[idx]=val;
}
void update(int idx,int val)
{
    arr[idx]=val;
}
void delete(int idx)
{
    arr[idx]=0;
}
void traverse()
{
    int i;
    for(i=0;i<5;i++)
        printf("\n arr[%d]=%d",i,arr[i]);
}
int search(int val)
{
    int i;
    for(i=0;i<5;i++)
    {
        if(arr[i]==val)
            break;
    }
    if(i==5)
        return -1;
    else
        return i;
}
//User defiend function end
