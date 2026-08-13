#include<stdio.h>
union data{
	int i;
	float f;
	char c;
};
int main()
{
	union data d;
	int choice;
	printf("1.integer\n");
	printf("2.float\n");
	printf("3.character\n");

	printf("enter the choice:");
	scanf("%d",&choice);
	switch(choice)
	{
	case 1:
	printf("enter the integer:");
	scanf("%d",&d.i);
	printf("integer =%d\n",d.i);
	break;

	case 2:
		printf("enter the float:");
		scanf("%f",&d.f);
		printf("float =%.2f\n",d.f);
		break;

	case 3:
		printf("enter the character:");
		scanf(" %c",&d.c);
		printf("character =%c\n",d.c);
		break;

	default:
		printf("invalid choice\n");
		}
				return 0;
}
