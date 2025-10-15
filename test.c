#include <stdio.h>

void swap(int *a, int *b, int *c)
{
    *a = *a + *b + *c; /// a =b, b = c , c = a

    //*a = *a - (*b + *c);
    *a = *a - (*b + *c);
    *b = *a - (*b + *c);
    *c = *a - (*b + *c);
}
int main()
{
    int a = 5, b = 6, c = 7;
    printf("%d%d%d", a, b, c);
    swap(&a, &b, &c);
    printf("%d%d%d", a, b, c);
}