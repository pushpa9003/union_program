#include<stdio.h>
union data{
	int i;
	float f;
	char c;
	};
int main(){
	union data d;
	int choice;
	printf("1.integer\n2.float\n3.character\n");
	printf("enter the choice:");
	scanf("%d",&choice);
	switch(choice){
	case 1:
		printf("enter the integer:");
		scanf("%d",&d.i);
		printf(" stored integer=%d\n",d.i);
		break;
	case 2:
		printf("enter the float:");
		scanf("%f",&d.f);
		printf("stored float=%.2f\n",d.f);
		break;
	case 3:
		printf("enter the character:");
		scanf(" %c",&d.c);
		printf("stored character=%c\n",d.c);
		break;
	default :
		printf("invalid option\n");
		break;

			}
		return 0;
}
