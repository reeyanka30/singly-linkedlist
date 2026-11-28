/*//SINGLY LINKEDLIST
#include<stdio.h>
#include<conio.h>
#include<malloc.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node *newn,*head,*temp,*prev,*nextn;
void insert();
void inbefore();
void inafter();
void inbet();
void delbeg();
void delaft();
void delbet();
void display();
void reverse();
void main()
{
    int ch;
    while(1)
    {
        system("cls");
        printf("\n1. insert  \n2. insert bef \n3. insert between \n4. insert aft \n5. delbeg \n6. delaft \n7. delbet \n8. display \n9. reverse \n0. exit \nenter choice:");
        scanf("%d",&ch);
        if(ch==0)
            exit(0);
        switch(ch)
        {
        case 1:
            insert();
            getch();
            break;
        case 2:
            inbefore();
            getch();
            break;
        case 3:
            inbet();
            getch();
            break;
        case 4:
            inafter();
            getch();
            break;
        case 5:
            delbeg();
            getch();
            break;
        case 6:
            delaft();
            getch();
            break;
        case 7:
            delbet();
            getch();
            break;
        case 8:
            display();
            getch();
            break;
        case 9:
            reverse();
            getch();
            break;
        case 0:
            exit(0);
        }
    }
    return;
}
void insert()
{
    newn=(struct node*)malloc(sizeof(struct node));
    printf("\nenter data:");
    scanf("%d",&newn->data);
    printf("%d inserted",newn->data);
    newn->next=NULL;
    if(head==NULL)
    {
        head=temp=newn;
    }
    else
    {
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newn;
    }
}
void inbefore()
{
    if(head==NULL)
    {
        printf("list is empty entering as first node");
        newn=(struct node*)malloc(sizeof(struct node));
        printf("\nenter data:");
        scanf("%d",&newn->data);
        printf("%d inserted",newn->data);
        newn->next=NULL;
        head=newn;
    }
    else
    {
        newn=(struct node*)malloc(sizeof(struct node));
        printf("\nenter data:");
        scanf("%d",&newn->data);
        printf("%d inserted",newn->data);
        newn->next=head;
        head=newn;
    }
}
void inafter()
{
    if(head==NULL)
    {
        printf("list is empty entering as first node");
        newn=(struct node*)malloc(sizeof(struct node));
        printf("\nenter data:");
        scanf("%d",&newn->data);
        printf("%d inserted",newn->data);
        newn->next=NULL;
        head=newn;
        return;
    }
    newn=(struct node*)malloc(sizeof(struct node));
    printf("\nenter data:");
    scanf("%d",&newn->data);
    printf("%d inserted",newn->data);
    newn->next=NULL;
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newn;
}
void inbet()
{
    newn=(struct node*)malloc(sizeof(struct node));
    int pos,i=1,count=0;
    printf("enter pos:");
    scanf("%d",&pos);
    if(head==NULL)
    {
        printf("no node exist");
        return;
    }
    temp=head;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    printf("\ntotal node present: %d",count);
    if(pos<1 || pos>count)
    {
        printf("\ninvalid pos");
    }
    printf("\nenter data:");
    scanf("%d",&newn->data);
    if(pos==1)
    {
        newn->next=head;
        head=newn;
    }
    else
    {
        temp=head;
        while (i<pos-1)
        {
            temp=temp->next;
            i++;
        }
        newn->next=temp->next;
        temp->next=newn;
    }
    printf("%d inserted",newn->data);
}
void delbeg()
{
    if(head==NULL)
    {
        printf("no node exist");
        return;
    }
    temp=head;
    head=head->next;
    printf("%d deleted succesfully",temp->data);
    free(temp);
}
void delaft()
{
    if(head==NULL)
    {
        printf("no node exist");
        return;
    }
    temp=head;
    prev=temp;
    while(temp->next!=NULL)
    {
        prev=temp;
        temp=temp->next;
    }
    prev->next=NULL;
    printf("%d deleted succesfully",temp->data);
    free(temp);
}
void delbet()
{
    int pos,i=1;
    temp=head;
    if(head==NULL)
    {
        printf("no node exist");
        return;
    }
    printf("enter pos:");
    scanf("%d",&pos);
    while(i<pos-1)
    {
        temp=temp->next;
        i++;
    }
    nextn=temp->next;
    temp->next=nextn->next;
    printf("%d deleted succesfully",nextn->data);
    free(nextn);
}
void display()
{
    temp=head;
    if(head==NULL)
     {
        printf("no node exist");
     }
     while(temp!=NULL)
     {
         printf("%d ",temp->data);
         temp=temp->next;
     }
}
void reverse()
{
    prev=NULL;
    temp=nextn=head;
    while(nextn!=NULL)
    {
        nextn=nextn->next;
        temp->next=prev;
        prev=temp;
        temp=nextn;
    }
    head=prev;
    printf("linkedlist is reversed!");
}*/
//DOUBLY LINKED LIST
#include<stdio.h>
#include<conio.h>
#include<malloc.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
    struct node* prev;
};
struct node *newn,*head=NULL,*temp,*tail;
void create();
void inbef_firstn();
/*void inbef_anyn();*/
void inaft_anyn();
/*void delbeg();
void delaft();
void delall();
void search_del();
void reverse();
 insert bef first\n3. insert bef any \n4. insert aft any \n5. delbeg \n6. delaft \n7. delall \n8. search & del \n9. reverse \n10.
*/
void display();
void main()
{
    int ch;
    while(1)
    {
        system("cls");
        printf("\n1. create \n2. insert bef first \n3. display \n0. exit \nenter choice:");
        scanf("%d",&ch);
        if(ch==0)
            exit(0);
        switch(ch)
        {
        case 1:
            create();
            getch();
            break;
        case 2:
            inbef_firstn();
            getch();
            break;
        /*case 3:
            inbef_anyn();
            getch();
            break;
        case 4:
            inaft_anyn();
            getch();
            break;
        case 5:
            delbeg();
            getch();
            break;
        case 6:
            delaft();
            getch();
            break;
        case 7:
            delall();
            getch();
            break;
        case 8:
            search_del();
            getch();
            break;
        case 9:
            reverse();
            getch();
            break;*/
        case 3:
            display();
            getch();
            break;
        case 0:
            exit(0);
        }
    }
    return;
}
void create()
{
    newn=(struct node*)malloc(sizeof(struct node));
    printf("enter data:");
    scanf("%d",&newn->data);
    newn->prev=NULL;
    newn->next=NULL;
    if(head==NULL)
    {
        head=tail=newn;
        printf("first node created");
    }
    else
    {
        tail->next=newn;
        newn->prev=tail;
        tail=newn;
        printf("node is created");
    }
}
void display()
{
    temp=head;
    if(head==NULL)
     {
        printf("no node exist");
     }
     while(temp!=NULL)
     {
         if(temp->next==NULL)
         {
             printf("%d ",temp->data);
             return;
         }
         else
         {
            printf("%d <->",temp->data);
            temp=temp->next;
         }
     }
}
void inbef_firstn()
{
    newn=(struct node*)malloc(sizeof(struct node));
    newn->prev=NULL;
    newn->next=NULL;
    if(head==NULL)
    {
        printf("no node exist entering as first node");
        printf("enter data:");
        scanf("%d",&newn->data);
        head=temp=newn;
        printf("first node created");
    }
    else
    {
        printf("enter data:");
        scanf("%d",&newn->data);
        head->prev=newn;
        newn->next=head;
        head=newn;
    }
}
void inaft_anyn()
{

    newn=(struct node*)malloc(sizeof(struct node));
    newn->prev=NULL;
    newn->next=NULL;
}





























