 #include"student.h" 
 void sortdata(SLL*ptr)
 {
 SLL*p1=ptr,*p2,t;
 int i,j,c;
 c=countNode(ptr);
 char ch;
 printf("choose n/N for sorting by name\n");
 printf("choose p/P for sorting by percentage\n");
 scanf(" %c",&ch);
 if(ch=='n' || ch=='N')
 {
 for(i=0;i<c-1;i++)
 {
 p2=p1->next;
 for(j=i+1;j<c;j++)
 {
 if(strcmp(p1->name,p2->name)>0)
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
 else if(ch=='p' || ch=='P')
 { 
 for(i=0;i<c-1;i++)
 {
 p2=p1->next;
 for(j=i+1;j<c;j++)
 {
 if(p1->percentage<p2->percentage)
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
  void searchnode(SLL*ptr)
  {
  if(ptr==0)
  {
  printf("no records found\n");
  return;
  }
  int f;
  SLL*cur;
  char ch;
  printf("choose r/R to search node by rollno\n");
  printf("choose n/N to search node by name\n");
  printf("choose p/P to search node by percentage\n");
  scanf(" %c",&ch);
  if(ch=='r' || ch=='R')
  {
  f=0;
  int ROLLNO;
  printf("enter the rollno to search\n");
  scanf("%d",&ROLLNO);
  while(ptr)
  {
  if(ptr->rollno==ROLLNO){
   printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
   f=1;
   printf("enter the updated name and percentage\n");
   scanf("%s%f",ptr->name,&ptr->percentage);
   }
   ptr=ptr->next;
  }
  if(f==0)
  printf("name not found\n");
  }
  else if(ch=='n' || ch=='N')
  {
  f=0;
  int ROLLNO;
  SLL*prev;
  char NAME[20];
  printf("enter the name\n");
  scanf("%s",NAME);
  cur=ptr;
  while(cur)
  {
  if((strcmp(cur->name,NAME))==0){
  printf("%d %s %.2f\n",cur->rollno,cur->name,cur->percentage);
  f=1;
  }
  cur=cur->next;
  }
  printf("enter the rollno to modify\n");
  scanf("%d",&ROLLNO);
  cur=ptr;
  while(cur!=NULL && !(cur->rollno==ROLLNO && strcmp(cur->name,NAME)==0))
  {
  prev=cur;
  cur=cur->next;
  }
  if(cur==NULL){
   printf("invalid rollno for this name\n");}
  printf("enter the updated name and percentage\n");
  scanf("%s%f",cur->name,&cur->percentage);
  if(f==0)
  printf("name not found\n");
  }
  else if(ch=='p' || ch=='P')
  {
  int ROLLNO;
  SLL*prev;
  int f=0;
  float per;
  printf("enter the percentage\n");
  scanf("%f",&per);
  cur=ptr;
  while(cur)
  {
  if(cur->percentage==per){
  printf("%d %s %.2f\n",cur->rollno,cur->name,cur->percentage);
  f=1;}
  cur=cur->next;
  }
  printf("enter the rollno to modify\n");
  scanf("%d",&ROLLNO);
  cur=ptr;
  while(cur!=NULL && !((cur->rollno==ROLLNO) && cur->percentage==per))
  cur=cur->next;
  if(cur==0){
   printf("invalind rollno for this percentage\n");return;}
  printf("enter the updated name and percentage\n");
  scanf("%s%f",cur->name,&cur->percentage);
  if(f==0)
  printf("no percentage found\n");
  }
  }
