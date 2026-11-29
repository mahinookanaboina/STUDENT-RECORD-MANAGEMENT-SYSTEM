#include"header.h"
void reverseLink()
{
SRS*prev=NULL,*current=headptr,*next;
int c=stud_count();
if(c>1){
while(current)
{
next=current->next;
current->next=prev;
prev=current;
current=next;
}
headptr=prev;
printf("records reversed successfully\n");
}
else
printf("only one record present\n");
}

