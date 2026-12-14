# stud_data
A menu driven student record management system in C using singly linked list.

# Features
add a student at the beginning,at the end ,in the middle or in sorted order by roll number
print,count,search,sort,reverse and delete records
save records to a file and read them back
the main menu repeats until the user chooses exit

# How it works
Each student node is dynamically allocated with malloc.
The code is split into separate source modules(modular programming):
add,delete,modify,save,show and main,with a shared header student.h.
A makefile builds the project.
student data is saved in the file
All dynamically allocated memory is freed before the program terminates.

# About make
make is a build automation tool.IT reads the makefile,works out which source files changed, and recompiles only those.It works with any language whose compiler can be run from a shell command

# Build and run
make
./student
