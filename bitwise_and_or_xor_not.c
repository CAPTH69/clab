#include <stdio.h>
int main(void) {
    int a, b, c, d, e, f;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    c = a & b;
    d = a | b;
    e = a ^ b;
    f = ~a;
    printf("%d\n", c);
    printf("%d\n", d);
    printf("%d\n", e);
    printf("%d\n", f);
    return 0;
}
