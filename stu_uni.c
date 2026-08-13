#include<stdio.h>
union student{
	int roll_no;
	float mark;
	char grade;
	};
int main()
{
	union student s;

	printf("enter the roll:");
	scanf("%d",&s.roll_no);
	printf("Roll no:%d\n",s.roll_no);

	printf("enter the mark:");
	scanf("%f",&s.mark);
	printf("Mark:%.2f\n",s.mark);

	printf("enter the grade:");
	scanf(" %c",&s.grade);
	printf("grade:%c\n",s.grade);

return 0;
}
