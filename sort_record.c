#include "structst.h"
int count(st*);
void sort_record(struct st*ptr)
{
	int i,j,c,n,iroll;
	char cname[20],op;
	float fmark;
	c=count(ptr);
	struct st *temp=ptr;
	struct st p[c];
	for(i=0;i<c;i++)
	{
		p[i]=*temp;
		p[i].next=NULL;
		temp=temp->next;
	}
	printf("* * * * * * * * * * * * * * * * *\n");
	printf("*                               *\n");
	printf("*    N/n : SORT BY NAME         *\n");
	printf("*    p/P : SORT BY MARK         *\n");
	printf("*                               *\n");
	printf("* * * * * * * * * * * * * * * * *\n\n");
	printf("ENTER YOUR CHOICE : ");
	scanf(" %c",&op);
	printf("\n");
	for(i=0;i<c;i++)
	{
		for(j=i+1;j<c;j++)
		{
			if((op=='n')||(op=='N'))
			{
				if((strcmp(p[i].name,p[j].name))>0)
				{
					struct st temp1=p[i];
					p[i]=p[j];
					p[j]=temp1;
				}
			}if((op=='P')||(op=='p'))
                        {
                                if(p[i].marks<p[j].marks)
                                {
                                        struct st temp1=p[i];
                                        p[i]=p[j];
                                        p[j]=temp1;
                                }
                        }

		}
	}
		printf("------------------------------------------\n");
		printf("Roll\t\t  Name\t\t   Marks\n");
		printf("------------------------------------------\n");
        for(i=0;i<c;i++)
	{
		printf("%d\t\t%-10s\t%.2f\t\t\n",p[i].roll,p[i].name,p[i].marks);
	}
	printf("------------------------------------------\n");
	return ;
}
int count(st*ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}
