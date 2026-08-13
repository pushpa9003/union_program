#include<stdio.h>
union data{
	int i;
	float f;
};
void display(union data d){
printf("integer:%d\n",d.i);
printf("float:%.2f\n",d.f);}
int main()
{
	union data d;
	d.i=324;
	d.f=34.55;
	display(d);
 return 0;
}
