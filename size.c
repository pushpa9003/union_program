#include <stdio.h>

union Data
{
    short s;
    int i;
    long l;
};

int main()
{
    printf("short size:%lu\n",sizeof(short));
    printf("integer size:%lu\n",sizeof(int));
    printf("longer size:%lu\n",sizeof(long));
    printf("union data size:%lu\n",sizeof(union Data));

    return 0;
}
