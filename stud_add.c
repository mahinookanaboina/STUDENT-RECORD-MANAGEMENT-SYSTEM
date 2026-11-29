#include"header.h"
void stud_add(void)
{
SRS*new,*check;
new=malloc(sizeof(SRS));
printf("enter name marks\n");
scanf("%s %f",new->name,&new->percentage);
int i=1;
if(headptr!=0)
{
x:
check=headptr;
while(check!=0)
{
if(check->rollno==i)
{
i++;
goto x;
}
check=check->next;
}
}
new->rollno=i;
if(headptr==0||new->rollno<headptr->rollno)
{
new->next=headptr;
headptr=new;
}
else
{
SRS*pos=headptr;
while((pos->next!=0)&&(new->rollno)>(pos->next->rollno))
pos=pos->next;
new->next=pos->next;
pos->next=new;
}
}
