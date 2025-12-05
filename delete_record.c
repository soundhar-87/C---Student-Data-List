#include "structst.h"
void delete_record(st**ptr)
{
	if(*ptr==0)
	{
		printf("NO details found in the list\n");
		return;

	}
	st*temp;
	while(*ptr!=0)
	{
		temp=*ptr;
		*ptr=(*ptr)->next;
		free(temp);
		temp==NULL;
	}
}
