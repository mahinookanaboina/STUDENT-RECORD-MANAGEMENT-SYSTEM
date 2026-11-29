#include"header.h"
void delete_all()
{
if(headptr==0)
{
printf("no records exists\n");
}
int c=0;
SRS*t=headptr;
while(t)
{
headptr=t->next;
sleep(1);
printf("Node Pos:%d deleted \n",c++);
free(t);
t=headptr;
}
printf("All nodes deleted\n");
}
