#include"student.h"
int main()
{
SLL*headptr=0;
int op,c;
while(1)
{
printf("\033[32m enter your choice\n");
printf("1]addbegin 2]add end 3]addmiddle 4]printNode 5]countNode 6]savefile 7]readfile 8]reverse_print 9]print_record 10]reverse_record 11]delete all 12]delete node 13]search_node 14]sort_data15]reverse_links 16]terminate\n\033[0m");
scanf("%d",&op);
switch(op){
case 1: addbegin(&headptr);break;
case 2: addEnd(&headptr);break;
case 3: addmiddle(&headptr);break;
case 4: printNode(headptr);break;
case 5: c=countNode(headptr);
        printf("total count:%d\n",c);break;
case 6: savefile(headptr);break; 
case 7: readfile(&headptr);break; 
case 8: reverseprint(headptr);break; 
case 9: printrecord(headptr);break;
case 10:revrecord(headptr);break; 
case 11:deleteall(&headptr);break; 
case 12:deleteNode(&headptr);break;
case 13: searchnode(headptr);break;
case 14:sortdata(headptr);break; 
case 15:reverselinks(&headptr);break; 
case 16:terminate(&headptr);break;
default:printf("unknown option\n");
}
}
}
