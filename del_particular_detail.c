#include "structst.h"
#include<string.h>
void del_particular_detail(st**ptr,int n,char*s,char op)
{
	int num;
	if(*ptr==0)
	{
		printf("No details found in the list\n");
		return;
	}
	st*prev,*temp=*ptr;
	st*temp1=*ptr;
	if((op=='r')||(op=='R'))
	{
		while(temp!=0)
		{
			if(temp->roll==n)
			{
				if(temp==*ptr)
				{
					*ptr=temp->next;
				}
				else
				{
					prev->next=temp->next;
				}
				free(temp);
				temp=NULL;
				return;
			}
			else
			{
				prev=temp;
				temp=temp->next;
			}
		}
		printf("Deleted Successfully\n");
	}
	if((op=='N')||(op=='n'))
	{
		printf("------------------------------------------\n");
		printf("Roll\t\t  Name\t\t   Marks\n");
		printf("------------------------------------------\n");
		while(temp1!=0)
		{
			if((strcmp(temp1->name,s))==0)
			{
				printf("%d\t\t%-10s\t%.2f\t\t\n",temp1->roll,temp1->name,temp1->marks);
				temp1=temp1->next;
			}
			else
				temp1=temp1->next;
		}
		printf("------------------------------------------\n");
		printf("\n");
		printf("Enter the roll number to delete: ");
		scanf("%d",&num);
		while(temp!=0)
		{
			if(temp->roll==num)
			{
				if(temp==*ptr)
				{
					*ptr=temp->next;
				}
				else
				{
					prev->next=temp->next;
				}
				free(temp);
				temp=NULL;
				return;
			}
			else
			{
				prev=temp;
				temp=temp->next;
			}
		}
	}
	printf("Deleted Successfully\n");
}
