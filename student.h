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
}SLL;
void addbegin(SLL**);
void printNode(SLL*);
void addEnd(SLL**);
void addmiddle(SLL**);
int countNode(SLL*);
void savefile(SLL*);
void readfile(SLL**);
void reverseprint(SLL*);
void printrecord(SLL*);
void revrecord(SLL*);
void deleteall(SLL**);
void searchnode(SLL*);
void sortdata(SLL*);
void deleteNode(SLL**);
void reverselinks(SLL**);


//helper functions
static int genrollno(SLL*);
void terminate(SLL**);
