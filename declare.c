#include<stdio.h>
union data{
	int id;
	float mark;
	char name;
		};
int main()
{	union data d;
d.id = 100;
printf("id=%d\n",d.id);
d.mark = 98.83;
printf("mark=%.2f\n",d.mark);
d.name = 'A';
printf("name=%c\n",d.name);
return 0;
}
