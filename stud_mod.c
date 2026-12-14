 #include"student.h" 
 void sortdata(SLL*ptr)
 {
 SLL*p1=ptr,*p2,t;
 int i,j,c;
 c=countNode(ptr);
 for(i=0;i<c-1;i++)
 {
 p2=p1->next;
 for(j=i+1;j<c;j++)
 {
 if(p1->rollno>p2->rollno)
 {
 t.rollno=p1->rollno;
 p1->rollno=p2->rollno;
 p2->rollno=t.rollno;
 t.percentage=p1->percentage;
 p1->percentage=p2->percentage;
 p2->percentage=t.percentage;
 strcpy(t.name,p1->name);
 strcpy(p1->name,p2->name);
 strcpy(p2->name,t.name);
 }
 p2=p2->next;
 }
 p1=p1->next;
 }
 printf("data has been sorted\n");
 }
 void reverselinks(SLL**ptr)
 {
 if(*ptr==0)
 {
 printf("no records found\n");
 return;
 }
 int i,j,c=countNode(*ptr);
 if(c>1){
 SLL**a=malloc(sizeof(SLL*)*c);
 SLL*t=*ptr;
 for(i=0;i<c;i++)
 {
 a[i]=t;
 t=t->next;
 }
 for(i=c-1;i>0;i--)
 a[i]->next=a[i-1];
 a[0]->next=0;
 *ptr=a[c-1];
 }
 }
 void revrecord(SLL*ptr)
 {
 if(ptr)
 {
 if(ptr->next!=0)
 revrecord(ptr->next);
 printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
 }
 else
 printf("no records found\n");
 }

