#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}SRS;

extern SRS*headptr;
void stud_add();
void stud_show();
void stud_delete();
void stud_deleteRoll();
void stud_deleteName();
void stud_mod();
void search_roll();
void search_name();
void search_percentage();
void stud_file();
void stud_save();
void stud_read();
void sort_record();
void sort_name();
void sort_percentage();
int stud_count();
void reverseLink();
void delete_all();
