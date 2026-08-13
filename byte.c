#include<stdio.h>
union bytes{
        int i;
        char c[5];
};
int main()
{

        union bytes b;
	int i;

      printf("enter the integer:");
        scanf("%d",&b.i);
        printf("integer=%d\n",b.i);

        printf("bytes\n");
        for(int i=0;i<5;i++);
                printf("byte %d =%d\n",i,(unsigned char)b.c[i]);
return 0;
}






