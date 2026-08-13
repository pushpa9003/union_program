#include <stdio.h>

union Data
{
    int i;
    float f;
    char c;
};

int main()
{
    union Data d = {100};

    printf("integer:%d\n",d.i);
    printf("float:%.2f\n",d.f);
    printf("characte:%c\n",d.c);

    return 0;
}
