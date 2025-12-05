#include "structst.h"
void modify_record(st**ptr)
{
	if(*ptr==0)
	{
		printf("NO details found in the list\n");
		return;
	}
	char op,s[20];
	float per;
	int num;
	st*temp=*ptr;
	st*temp1=*ptr;
	printf("\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t*                                                                   *\n");
	printf("\t\t*        Enter which record to search for modification              *\n");
	printf("\t\t*                                                                   *\n");
	printf("\t\t*                    R/r--> To search Rollno                        *\n");
	printf("\t\t*                    N/n--> To search Name                          *\n");
	printf("\t\t*                    P/p--> Percentage based                        *\n");
	printf("\t\t*                                                                   *\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\n");
	printf("Enter Your Choice: ");
	scanf(" %c",&op);
	if((op=='r')||(op=='R'))
	{
		printf("\n");
		printf("Enter the roll number: ");
		scanf("%d",&num);
                printf("----------------------------------\n");
                printf("Roll\t  Name\t        Marks\n");
	        printf("----------------------------------\n");
		while(temp!=0)
		{
			if(temp->roll==num)
			{
				printf("\n");
				printf("%d\t %-10s\t %.2f\n",temp->roll,temp->name,temp->marks);
	                        printf("----------------------------------\n");
				printf("\n");
	                        printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                         	printf("\t\t*                                                       *\n");
				printf("\t\t*        Enter which record to modification             *\n");
				printf("\t\t*              N/n-->  To search Name                   *\n");
				printf("\t\t*              P/p-->  Percentage based                 *\n");
	                        printf("\t\t*                                                       *\n");
                          	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
				printf("\n");
				printf("Enter Your Choice: ");
				scanf(" %c",&op);
				if((op=='n')||(op=='N'))
				{
					printf("Enter the Name : ");
					scanf("%s",s);
					strcpy(temp->name,s);
					break;
				}
				else if((op=='p')||(op=='P'))
				{
					printf("Enter the Marks: ");
					scanf("%f",&per);
					temp->marks=per;
					break;
				}
			}
			else if(temp->roll!=num)
			{
				temp=temp->next;
				continue;
			}
		}
		printf("Modify Successfully\n\n");
	}
	else if((op=='N')||(op=='n'))
	{
		printf("Enter the name: ");
		scanf("%s",s);
                printf("----------------------------------\n");
                printf("Roll\t  Name\t        Marks\n");
	        printf("----------------------------------\n");
		while(temp1!=0)
		{
			if((strcmp(temp1->name,s))==0)
			{
				printf("%d\t %-10s\t %.2f\n",temp1->roll,temp1->name,temp1->marks);
				temp1=temp1->next;
			}
			else if((strcmp(temp1->name,s))!=0)
			{
				temp1=temp1->next;
				continue;
			}
		}
	        printf("----------------------------------\n");
		printf("\n");
		printf("Enter which roll number to modification: ");
		scanf("%d",&num);
		while(temp!=0)
		{
			if(temp->roll==num)
			{
                                printf("----------------------------------\n");
                                printf("Roll\t  Name\t        Marks\n");
	                        printf("----------------------------------\n");
				printf("%d\t %-10s\t %f\n",temp->roll,temp->name,temp->marks);
	                        printf("----------------------------------\n\n");
	                        printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                           	printf("\t\t*                                                       *\n");
				printf("\t\t*         Enter which record to modification            *\n");
				printf("\t\t*                                                       *\n");
				printf("\t\t*              N/n-->  To search Name                   *\n");
				printf("\t\t*              P/p-->  Percentage based                 *\n");
                           	printf("\t\t*                                                       *\n");
	                        printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
				printf("\n");
				printf("Enter Your Choice: \n");
				scanf(" %c",&op);
				if((op=='N')||(op=='n'))
				{
					printf("Enter the Name : ");
					scanf("%s",s);
					strcpy(temp->name,s);		
					break;
				}
				else if((op=='p')||(op=='p'))
				{
					printf("Enter the percentage: ");
					scanf(" %f",&per);
					temp->marks=per;
					break;
				}
			}
			else if(temp->roll!=num)
			{
				temp=temp->next;
				continue;
			}
		}
		printf("Modify Successfully\n\n");
	}
	else if((op=='p')||(op=='P'))
	{
		printf("Enter the percentage: ");
		scanf("%f",&per);
                printf("----------------------------------\n");
                printf("Roll\t  Name\t        Marks\n");
	        printf("----------------------------------\n\n");
		while(temp1!=0)
		{
			if(temp1->marks==per)
			{
				printf("%d\t %-10s\t %.2f\n",temp1->roll,temp1->name,temp1->marks);
				temp1=temp1->next;
			}
			else if(temp1->marks!=per)
			{
				temp1=temp1->next;
				continue;
			}
		}
	        printf("----------------------------------\n\n");
		printf("Enter which roll number to modification: ");
		scanf("%d",&num);
		while(temp!=0)
		{
			if(temp->roll==num)
			{
				printf("\n");
                                printf("----------------------------------\n");
                                printf("Roll\t  Name\t        Marks\n");
	                        printf("----------------------------------\n");
				printf("%d\t%-10s\t%.2f\n",temp->roll,temp->name,temp->marks);
	                        printf("----------------------------------\n\n");
	                        printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                           	printf("\t\t*                                                       *\n");
				printf("\t\t*         Enter which record to modification            *\n");
				printf("\t\t*                                                       *\n");
				printf("\t\t*              N/n-->  To search Name                   *\n");
				printf("\t\t*              P/p-->  Percentage based                 *\n");
                           	printf("\t\t*                                                       *\n");
	                        printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
				printf("\n");
				printf("Enter Your Choice: ");
				scanf(" %c",&op);
				if((op=='N')||(op=='n'))
				{
					printf("enter the name : ");
					scanf("%s",s);
					strcpy(temp->name,s);
					break;
				}
				else if((op=='P')||(op=='p'))
				{
					printf("enter the marks: ");
					scanf(" %f",&per);
					temp->marks=per;
					break;
				}
			}
			else if(temp->roll!=num)
			{
				temp=temp->next;
				continue;
			}
		}
		printf("Modified Successfully\n\n");
	}
}
