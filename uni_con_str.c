#include<stdio.h>
struct student{
	int roll_no;
	float mark;
		};
union data{
	struct student s;
	int number;
	  };
int main()
{
	union data d;
	d.s.roll_no=23;
	d.s.mark=90.42;
printf("Rollnumber:%d\n",d.s.roll_no);
printf("Mark:%.2f\n",d.s.mark);
return 0;
}
