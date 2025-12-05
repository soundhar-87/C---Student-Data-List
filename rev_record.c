#include "structst.h"
void rev_record(st*ptr)
{
/*	if(ptr==0)
	{
		printf("NO details found in the list\n");
		return;
	}*/
	if(ptr!=0)
	{
		rev_record(ptr->next);
		printf("%d\t\t%-10s\t%.2f\t\t\n",ptr->roll,ptr->name,ptr->marks);
	}
}
