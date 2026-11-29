#include"header.h"
void stud_show(void)
{
SRS*temp=headptr;
printf("---------------------\n");
printf("Roll No  Name  Percentage\n");
printf("-----------------------\n");
if(headptr==0)
printf("No Records Found\n");
while(temp)
{
printf("%d %s %f\n",temp->rollno,temp->name,temp->percentage);
temp=temp->next;
}
printf("----------------------\n");
}
