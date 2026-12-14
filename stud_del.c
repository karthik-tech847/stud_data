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
 SLL*del=*ptr,*prev=*ptr;
 float m;
 printf("enter the percentage to delete\n");
 scanf("%f",&m);
 while(del)
 {
 if(del->percentage==m){
 if(*ptr==del)
 *ptr=del->next;
 else
 prev->next=del->next;
 free(del);
 return;
 }
 prev=del;
 del=del->next;
 }
 printf("percentage not found\n");
 }

