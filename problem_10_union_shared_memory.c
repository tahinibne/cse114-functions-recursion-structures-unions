#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    printf("Size of union Data = %lu bytes\n\n", sizeof(data));

    data.i = 65;
    printf("Assigned integer : i = %d\n", data.i);

    data.f = 3.500000;
    printf("Assigned float   : f = %f\n", data.f);

    data.c = 'A';
    printf("Assigned char    : c = %c\n", data.c);

    return 0;
}
