# Student Record Management System

## Project Overview

The **Student Record Management System** is a menu-driven application developed using C programming. It is designed to manage student information efficiently using a **Singly Linked List** and Dynamic Memory Allocation.

The application allows users to add, delete, display, modify, search, and sort student records. It also provides file handling functionality to save student information permanently and restore records when the application starts again.

## Features

- **Add Student:** Add new student records with automatically assigned unique roll numbers.
- **Delete Student:** Delete student records using roll number or student name.
- **Display Records:** Display all student details in a tabular format.
- **Modify Student:** Update student information by searching using roll number, name, or percentage.
- **File Handling:** Save and load student records using `student.dat`.
- **Sorting:** Sort student records alphabetically by name or by percentage in descending order.
- **Delete All Records:** Delete all student nodes and release allocated memory.
- **Reverse List:** Reverse the singly linked list by changing node pointers.
- **Input Validation:** Validate student names, roll numbers, percentages, and menu choices.

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Dynamic Memory Allocation: `malloc()` and `free()`
- File Handling: File I/O operations
- Compiler: GCC

## Project Structure

```text
Student-Record-Management/
│
├── stud_main.c
├── stud_add.c
├── stud_del.c
├── stud_show.c
├── stud_mod.c
├── stud_save.c
├── student.h
├── student.dat
└── README.md
```

## Compilation

Compile the source files using GCC:

```bash
gcc stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c -o student
```

## Execution

Run the executable:

```bash
./student
```

On Windows:

```bash
student.exe
```

## Main Menu

```text
******** STUDENT RECORD MENU ********

a/A : Add new record
d/D : Delete a record
s/S : Show the list
m/M : Modify a record
v/V : Save records
e/E : Exit
t/T : Sort the list
l/L : Delete all records
r/R : Reverse the list

Enter your choice:
```

## Concepts Implemented

1. Structures and Pointers
2. Singly Linked Lists
3. Dynamic Memory Allocation
4. Modular Programming
5. Searching and Sorting
6. File Handling
7. Memory Management
8. Functions and Conditional Statements

## Learning Outcomes

- Understanding linked-list operations and pointer manipulation.
- Implementing dynamic memory allocation and deallocation.
- Developing modular C programs using multiple source files.
- Working with file operations to store and retrieve data.
- Implementing searching, sorting, insertion, deletion, and reversal operations.

## Author

**Ganga Maheswari**

## Project Type

Mini Project – II | C Programming
