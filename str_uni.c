#include <stdio.h>

struct Data
{
    int i;
    float f;
    char c;
};

union Data2
{
    int i;
    float f;
    char c;
};

int main()
{
    struct Data s;
    union Data2 u;

    printf("Structure size = %lu\n", sizeof(s));
    printf("Union size = %lu\n", sizeof(u));

    return 0;
}

