#include<stdio.h>
union data{
	int i;
	float f;
	char c;
};
int main()
{
	union data d;
	printf("integer =%p\n",(void*)&d.i);
	printf("float =%p\n",(void*)&d.f);
	printf("char =%p\n",(void*)&d.c);
	return 0;
}
