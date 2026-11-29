#include"header.h"
void stud_mod()
{
char op;
printf("Enter which record to search for modification\n");
printf("R/r : Search by roll number\nN/n : Search by name\nP/p : Search by percentage\n");
scanf(" %c",&op);
switch(op)
{
case 'r':
case 'R':search_roll();break;
case 'N':
case 'n':search_name();break;
case 'p':
case 'P':search_percentage();break;
default:printf("invalid option\n");
}
}
void search_roll()
{
int num,flag=0;
char name[20];
float per;
SRS*t=headptr;
printf("enter rollno to search and modify\n");
scanf("%d",&num);
if(headptr==0)
{
printf("NO RECORDS FOUND\n");
return;
}
while(t)
{
if(t->rollno==num)
{
flag=1;
printf("%d %s %f\n",t->rollno,t->name,t->percentage);
printf("enter name and percentage to modify\n");
scanf("%s %f",name,&per);
strcpy(t->name,name);
t->percentage=per;
}
t=t->next;
}
if(flag==0)
printf("rollno not found\n");
}
void search_percentage()
{
int num,flag=0;
char name[20];
float per;
SRS*t=headptr;
printf("enter percentage to search and modify\n");
scanf("%f",&per);
if(headptr==0)
{
printf("NO RECORDS FOUND\n");
return;
}
while(t)
{
if(t->percentage==per)
{
flag=1;
printf("%d %s %f\n",t->rollno,t->name,t->percentage);
printf("enter rollno and name to modify\n");
scanf("%d %s",&num,name);
t->rollno=num;
strcpy(t->name,name);
}
t=t->next;
}
if(flag==0)
printf("percentage not found\n");
}
void search_name()
{
int num,flag=0;
char name[20];
float per;
SRS*t=headptr;
printf("enter name to search and modify\n");
scanf("%s",name);
if(headptr==0)
{
printf("NO RECORDS FOUND\n");
return;
}
while(t)
{
if(strcmp(t->name,name)==0)
{
flag=1;
printf("%d %s %f\n",t->rollno,t->name,t->percentage);
printf("enter rollno and percentage to modify\n");
scanf("%d %f",&num,&per);
t->rollno=num;
t->percentage=per;
}
t=t->next;
}
if(flag==0)
printf("name not found\n");
}
