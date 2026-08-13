#include<stdio.h>
union data {
	int a;
	char c;
	float f;
};
int main()
{
	union data d[3];
	for(int i=0;i<3;i++)
	{
		printf("enter the integer %d:",i+1);
	scanf("%d",&d[i].a);
	scanf(" %c",&d[i].c);
	scanf("%f",&d[i].f);
	}
	printf("value:\n");

	for(int i=0;i<3;i++)
{
	printf("integer:%d\n",d[i].a);
	printf("character:%c\n",d[i].c);
	printf("float:%.2f\n",d[i].f);
}
	return 0;
}
