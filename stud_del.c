 #include"student.h" 
 void deleteall(SLL**ptr)
 {
 if(*ptr==0)
 {
 printf("no records found\n");
 return;
 }
 SLL*del=*ptr;
 int c=1;
 while(del)
 {
 *ptr=del->next;
 free(del);
 printf("node position %d deleted\n",c++);
 sleep(1);
 del=*ptr;
 }
 printf("all nodes are deleted\n");
 }
 void deleteNode(SLL**ptr)
 {
 if(*ptr==0)
 {
 printf("no records found\n");
 return;
 }
 SLL*del=*ptr,*prev=NULL;
 int ROLLNO,found;
 char NAME[20];
 char ch;
 printf("enter an otion to delete\n");
 scanf(" %c",&ch);
 if(ch=='R' || ch=='r')
 {
 printf("enter the rollno to delete\n");
 scanf("%d",&ROLLNO);
 while(del!=NULL && del->rollno!=ROLLNO)
 {
 prev=del;
 del=del->next;
 }
 if(del==NULL){
  printf("rollno not found\n");
  return;} 
 if(prev==NULL)
   *ptr=del->next; 
 else
   prev->next=del->next;
  free(del);
  printf("record with rollno %d deleted succussfully\n",ROLLNO);
 }
 else if(ch=='N' || ch=='n')
 {
 printf("enter the name to delete\n");
 scanf("%s",NAME);
 found=0;
 while(del)
 {
  if(strcmp(del->name,NAME)==0){
  printf("rollno:%d Name:%s\n",del->rollno,del->name);
  found=1;}
  del=del->next;
 }
 if(!found){
 printf("name not found\n");
 return;
 }
 printf("enter the rollno to delete\n");
 scanf("%d",&ROLLNO);
 del=*ptr;
 prev=NULL;
 while(del!=NULL && !(del->rollno==ROLLNO && strcmp(del->name,NAME)==0)){
 prev=del;
 del=del->next;
 }
 if(del==NULL){
 printf("invalid rollno for this name\n");
 return;
 }
 if(prev==NULL)
   *ptr=del->next;
 else
 prev->next=del->next;
 free(del);
 printf("record with rollno %d deleted succussfully\n",ROLLNO);
 }
 else{
 printf("invalid otion\n");
 }
 }
