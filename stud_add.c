  #include"student.h"
  void addbegin(SLL**ptr)
  {
  SLL*new;
  new=malloc(sizeof(SLL));
  printf("enter the rollno name and percentage\n");
  scanf("%d%s%f",&new->rollno,new->name,&new->percentage);
  new->next=*ptr;
  *ptr=new;//update head ptr}
  }
  void addEnd(SLL**ptr)
  {
  SLL*last,*new;
  last=*ptr;
  new=malloc(sizeof(SLL));
  printf("enter the rolno name and percentage\n");
  scanf("%d%s%f",&new->rollno,new->name,&new->percentage);
  if(*ptr==0)
  {
  new->next=*ptr;
  *ptr=new;
  }
  else
  {
  while(last->next)
  last=last->next;
  last->next=new;
  new->next=NULL;
  }
  }
  void addmiddle(SLL**ptr)
  {
  SLL*new=malloc(sizeof(SLL));
  printf("enter rollno name and percentage\n");
  scanf("%d%s%f",&new->rollno,new->name,&new->percentage);
  if((*ptr==0)||(new->rollno<(*ptr)->rollno))
  {
  new->next=*ptr;
  *ptr=new;
  }
  else
  {
  SLL*pos=*ptr;
  while((pos->next!=0) && (new->rollno>pos->next->rollno))
  pos=pos->next;
  new->next=pos->next;
  pos->next=new;
  }
  }

