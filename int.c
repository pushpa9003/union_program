#include<stdio.h>
union data{
	int a;
	int b;
	};
int main()
{
	union data d;
d.a=21;
printf("a =%d\n",d.a);
d.b=64;
printf("b=%d\n",d.b);
return 0;
}
