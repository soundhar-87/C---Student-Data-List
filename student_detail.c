#include "structst.h"
static int ct=0;
void student_detail(st**ptr)
{
	char op1;
	printf("Enter the Name Marks\n");
	do
	{
		++ct;
		st*temp=(st*)malloc(sizeof(st));
		st*tp=*ptr;
		while(tp!=0)
		{
			if(((*ptr)->roll)==2)
			{
				ct=1;
				break;
			}
			if((tp->next!=0)&&((tp->next->roll)-(tp->roll)!=1))
			{
				ct=(tp->roll)+1;
				break;
			}
			else
			{
				ct=(tp->roll)+1;
				tp=tp->next;
			}
		}
		scanf("%s%f",temp->name,&temp->marks);
		temp->roll=ct;
		if((*ptr==0)||(temp->roll<((*ptr)->roll)))
		{
			temp->next=*ptr;
			*ptr=temp;
		}
		else
		{
			st*last=*ptr;
			while((last->next!=0)&&(temp->roll>last->next->roll))
				last=last->next;
			temp->next=last->next;
			last->next=temp;
		}
		printf("Do you Enter the details again (y/n) : ");
		scanf(" %c",&op1);
	}while((op1=='y')||(op1=='Y'));
}
