#include<stdio.h>
union data{
	int i;
	float f;
	char c;
	double d;
	long l;
		};
int main()
{
	printf("size of union=%lu",sizeof(union data));
	return 0;
}
