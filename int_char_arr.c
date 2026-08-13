#include<stdio.h>
union data{
	int i;
	char c[4];
		};
int main()
{
	union data s;
	s.i=354582;
	printf("integer =%d\n",s.i);
	for(int i=0;i<4;i++)
	printf("character=%d\n",s.c[i]);
	return 0;
}
