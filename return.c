#include<stdio.h>
union data{
	int i;
	float f;
};
union data getdata()
{
	union data d;
	d.i=100;
	d.f=23.64;
	return d;
}
int main()
{
	union data x= getdata();
	printf("integer=%d\n",x.i);
	printf("float=%.2f\n",x.f);	return 0;
}
