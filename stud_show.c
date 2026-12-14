  #include"student.h"
  int countNode(SLL*ptr)
  {
  int c=0;
  if(ptr==0)
  {
  printf("no records found\n");
  return 0;
  }
  while(ptr)
  {
  c++;
  ptr=ptr->next;
  }
  return c;
  }
 void printrecord(SLL*ptr)
 {
 if(ptr)
 {
 printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
 if(ptr->next!=0)
 printrecord(ptr->next);
 }
 else
 printf("no records found\n");
 }
 void reverseprint(SLL*ptr)
 {
 int i,j,c;
 SLL*t;
 if(ptr==0)
 {
 printf("no records found\n");
 return;
 }
 c=countNode(ptr);
 for(i=0;i<c;i++)
 {
 t=ptr;
 for(j=0;j<c-1-i;j++)
 t=t->next;
 printf("%d %s %.2f\n",t->rollno,t->name,t->percentage);
 }
 }
 void searchnode(SLL*ptr)
 {
 if(ptr==0)
 {
 printf("no records found\n");
 return;
 }
 int f=0;
 char name[20];
 printf("enter the name\n");
 scanf("%s",name);
 while(ptr)
 {
 if((strcmp(name,ptr->name))==0){
 printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
 f=1;
 }
 ptr=ptr->next;
 }
 if(f==0)
 printf("name not found\n");
 }
 void printNode(SLL*ptr)
 {
 if(ptr==0)
 {
 printf("no record found\n");
 return;
 }
 while(ptr)
 {
 printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
 ptr=ptr->next;
 }
 }

