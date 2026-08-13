#include<stdio.h>
union data {
	float salary;
	char grade;
	};
struct employee{
	int id;
	union data d;
		};
int main()
{
	struct employee c;
	int choice;

	printf("enter the employee id:");
	scanf("%d",&c.id);

	printf("1.salary\n");
	printf("2.grade\n");
	printf("enter the choice:");
	scanf("%d",&choice);
	if(choice==1)
		{
			printf("enter the salary:");
			scanf("%f",&c.d.salary);

	printf("ID:%d\n",c.id);
	printf("salary:%.2f\n",c.d.salary);
		}
	else if(choice==2)
		{
			printf("enter the grade:");
			scanf(" %c",&c.d.grade);

			printf("ID:%d\n",c.id);
			printf("grade: %c\n",c.d.grade);
		}
		else
			printf("invalid choice");
			return 0;
}
