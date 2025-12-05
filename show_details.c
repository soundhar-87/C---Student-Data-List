#include "structst.h"
void show_details(st*ptr)
{
	if(ptr==0)
	{
		printf("No details found\n");
		return ;
	}
        printf("----------------------------------\n");
        printf("Roll\t  Name\t        Marks\n");
	printf("----------------------------------\n");
	while(ptr!=0)
	{
		printf("%d\t%-10s\t%.2f\t\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	printf("----------------------------------\n");
	printf("\n\n");
}
