#include <stdio.h>
int main(void) {
    int x, y, a, b, c;
    printf("enter the number x: ");
    scanf("%d", &x);
    printf("enter the number y: ");
    scanf("%d", &y);
    a = (x && y);
    b = (x || y);
    c = (!x);
    printf("AND is %d\n", a);
    printf("OR is %d\n", b);
    printf("NOT is %d\n", c);
    return 0;
}
