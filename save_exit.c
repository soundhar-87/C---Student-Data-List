#include "structst.h"
void save_exit(st*ptr)
{
	if(ptr==0)
	{
		printf("NO details found in the list\n");
		return;
	}
	FILE*fs=fopen("data","r");
	if(fs==NULL)
	{
		fs=fopen("data","w");
		fprintf(fs,"------------------------------------------\n");
		fprintf(fs,"Roll\t\t  Name\t\t   Marks\n");
		fprintf(fs,"------------------------------------------\n");
		goto file;
	}
	else
	{
		fs=fopen("data","a+");
file:
		while(ptr!=0)
		{
			fprintf(fs,"%d\t\t%-10s\t%.2f\t\t\n",ptr->roll,ptr->name,ptr->marks);
			ptr=ptr->next;
		}
		fclose(fs);
		printf("Details are saved\n");
		printf("\n");
	}
}
