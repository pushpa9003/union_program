#include<stdio.h>
struct s{
	int i;
	float f;
	char c;
	double d;
};
union u{
	int i;
	char c;
	float f;
	long l;
	};
int main(){
	printf("structure=%lu\n",sizeof(struct s));
	printf("union=%lu\n",sizeof(union u));
return 0;
}

