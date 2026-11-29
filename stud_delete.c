#include"header.h"
void stud_delete()
{
char op;
printf("R/r : Enter roll number to delete\nN/n : Enter name to delete\n");
scanf(" %c",&op);
switch(op)
{
case 'r':
case 'R':stud_deleteRoll();break;
case 'N':
case 'n':stud_deleteName();break;
default:printf("invalid option\n");
}
}

void stud_deleteRoll()
{
int num,flag=0;
SRS*del=headptr,*prev;
if(del==0)
{
printf("NO RECORDS FOUND\n");
return;
}
printf("enter rollno to delete\n");
scanf("%d",&num);
while(del)
{
if(del->rollno==num)
{
flag=1;
if(del==headptr)
headptr=del->next;
else
prev->next=del->next;
}
prev=del;
del=del->next;
}
if(flag==0)
{
printf("rollno is not found\n");
}
}
void stud_deleteName()
{
int flag=0;
char name[20];
SRS*del=headptr,*prev;
if(del==0)
{
printf("NO RECORDS FOUND\n");
return;
}
printf("enter name to delete\n");
scanf("%s",name);
while(del)
{
if(strcmp(name,del->name)==0)
{
flag=1;
if(del==headptr)
headptr=del->next;
else
prev->next=del->next;
}
prev=del;
del=del->next;
}
if(flag==0)
{
printf("name is not found\n");
}
}
