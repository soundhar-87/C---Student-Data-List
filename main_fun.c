#include "structst.h"
int main()
{
	char op,s[20];
	float per;
	int num;
	st*hptr=0;
	while(1)
	{
		printf("\t* * * * * * * * * STUDENT DETAILS MENU* * * * * * * * *\n");
		printf("\t*                                                     *\n");
		printf("\t*             A/a --> Add New Details                 *\n");
		printf("\t*             S/s --> Show The Details                *\n");
		printf("\t*             R/r --> Reverse The Details             *\n");
		printf("\t*             T/t --> Sort The Record                 *\n");
		printf("\t*             M/m --> Modify A Record                 *\n");
		printf("\t*             D/d --> Delete All The records          *\n");
		printf("\t*             L/l --> Delete A Records                *\n");
		printf("\t*             V/v --> Save And Exit                   *\n");
		printf("\t*             E/e --> Exit                            *\n");
		printf("\t*                                                     *\n");
	        printf("\t* * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");	
		printf("\n");
		printf("\n");
		printf("Enter Your Choice : ");
		scanf(" %c",&op);
		if((op=='A')||(op=='a'))
		{
			student_detail(&hptr);
			system("clear");
		}
		else if((op=='V')||(op=='v'))
		{
			save_exit(hptr);
		}
		else if((op=='S')||(op=='s'))
		{
			show_details(hptr);
		}
		else if((op=='D')||(op=='d'))
		{
			delete_record(&hptr);
			//system("clear");
		}
		else if((op=='R')||(op=='r'))
		{
		printf("------------------------------------------\n");
		printf("Roll\t\t  Name\t\t   Marks\n");
		printf("------------------------------------------\n");
			rev_record(hptr);
		printf("------------------------------------------\n");
		}
		else if((op=='M')||(op=='m'))
		{
			modify_record(&hptr);
			//system("clear");
		}
		else if((op=='T')||(op=='t'))
		{
			sort_record(hptr);
			//system("clear");
		}
		else if((op=='E')||(op=='e'))
		{
	                printf("\t* * * * * * * * * * * * * * * * * * * * * * * *\n");
		        printf("\t*                                             *\n");	
			printf("\t*        V/v --> Exit With Saving             *\n");
			printf("\t*        E/e --> Exit Without Saving          *\n");	
		        printf("\t*                                             *\n");	
	                printf("\t* * * * * * * * * * * * * * * * * * * * * * * *\n");	
			printf("\n");
			printf("Enter Your Choice : ");
			scanf(" %c",&op);
			if((op=='V')||(op=='v'))
			{
				save_exit(hptr);
				return 0;
			}
			else
				return 0;
			//system("clear");
		}
		else if((op=='L')||(op=='l'))
		{
	                printf("\t* * * * * * * * * * * * * * * * * * * * * * * *\n");	
		        printf("\t*                                             *\n");	
			printf("\t*      r/R-->Enter Roll Number To Delete      *\n");
			printf("\t*      N/n-->Enter Name To Delete             *\n");
		        printf("\t*                                             *\n");	
	                printf("\t* * * * * * * * * * * * * * * * * * * * * * * *\n");	
			printf("\n\n");
			printf("Enter Your Choice: ");
			scanf(" %c",&op);
			if((op=='n')||(op=='N'))
			{
				printf("Enter The Name: ");
				scanf(" %s",s);
				 del_particular_detail(&hptr,num,s,op);
			}
			else if((op=='r')||(op=='R'))
			{
				printf("Enter The Roll Number: \n");
				scanf("%d",&num);
				 del_particular_detail(&hptr,num,s,op);
			}
			//system("clear");
		}

	}
}
