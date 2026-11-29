#include"header.h"
SRS*headptr=NULL;
int main()
{
char op;
int ch;
stud_read();
while(1)
{
printf("\033[32m******** STUDENT RECORD MENU ********\n");
printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\nt/T : Sort the list\nl/L : Delete all the records\nr/R : Reverse the list\n");
printf("Enter your choice\033[0m\n");
scanf(" %c",&op);
switch(op)
{
case 'a':
case 'A':stud_add();break;
case 's':
case 'S':stud_show();break;
case 'd':
case 'D':stud_delete();break;
case 'm':
case 'M':stud_mod();break;
case 'v':
case 'V':stud_save();break;
case 't':
case 'T':sort_record();break;
case 'r':
case 'R':reverseLink();break;
case 'L':
case 'l':delete_all();break;
case 'e':
case 'E':
x:
printf("1)SAVE AND EXIT 2)EXIT WITHOUT SAVE\n");
scanf("%d",&ch);
if(ch==1)
{
stud_file();
exit(0);
}
else if(ch==2)
{
exit(0);
}
else{
printf("invalid option\n");
goto x;
}
default:printf("invalid option\n");
}
}
}
