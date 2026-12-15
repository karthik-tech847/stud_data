 #include"student.h"
 void savefile(SLL*ptr)
 {
 if(ptr==0)
 {
 printf("no records found\n");
 return;
 }
 FILE*fp=fopen("student.dat","w");
 while(ptr){
 fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
 ptr=ptr->next;
 }
 printf("data saved\n");
 fclose(fp);
 }
 void readfile(SLL**ptr)
 {
 SLL*new;
 FILE*fp=fopen("student.dat","r");
 if(fp==0)
 {
 printf("file not present\n");
 return;
 }
 while(1){
 new=malloc(sizeof(SLL));
 if((fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->percentage))==-1)
 break;
 new->next=0;
 if(*ptr==0)
 *ptr=new;
 else{
 SLL*last;
 last=*ptr;
 while(last->next)
 last=last->next;
 last->next=new;
 }
 }
 }
 void terminate(SLL**ptr)
 {
 char ch;
 printf("choose s/S:save and exit e/E:exit without saving\n");
 scanf(" %c",&ch);
 if(ch=='S' || ch=='s')
 {
 savefile(*ptr);
 deleteall(ptr);
 exit(0);
 }
 else if(ch=='E' || ch=='e')
 {
 deleteall(ptr);
 printf("happy to work with you bye...\n");
 exit(0);
 }
 else
  printf("invalid choice\n");
 }
