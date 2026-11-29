#include"header.h"
void stud_file()
{
FILE*fp=fopen("student.dat","w");
SRS*t=headptr;
if(headptr==0){
printf("NO RECORDS FOUND\n");
return;
}
while(t)
{
fprintf(fp,"%d %s %f\n",t->rollno,t->name,t->percentage);
t=t->next;
}
printf("RECODES SAVED SUCCESSFULLY\n");
}
void stud_read()
{
FILE*fp=fopen("student.dat","r");
if(fp==0){
printf("file is not exists\n");
return ;
}
while(1)
{
SRS*new=malloc(sizeof(SRS));
if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)==-1)
break;
new->next=0;
if(headptr==0)
headptr=new;
else
{
SRS*last=headptr;
while(last->next)
last=last->next;
last->next=new;
}
}
}
void stud_save()
{
int op;
printf("1)save file 2)read file\n");
scanf("%d",&op);
switch(op)
{
case 1:stud_file();break;
case 2:stud_read();break;
default:printf("invalid option\n");
}
}
