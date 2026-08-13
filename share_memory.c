#include<stdio.h>
union data{
int i;
float f;
};
int main()
{
	union data d;
d.i=123;
printf("integer=%d\n",d.i);
d.f=44.55;
printf("float=%.2f\n",d.f);
printf("integer after float assignment=%d\n",d.i);
return 0;
}
