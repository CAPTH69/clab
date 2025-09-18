#include <stdio.h>
int main(void) {
    int x, y, a, b;
    float c;
    printf("enter the number x: ");
    scanf("%d", &x);
    printf("enter the number y: ");
    scanf("%d", &y);

    a = x + y;
    printf("addition is %d\n", a);

    b = x * y;
    printf("multiplication is %d\n", b);

    a = x - y;
    printf("subtraction is %d\n", a);

    if (y != 0) {
        c = (float)x / (float)y;
        printf("division is %.5f\n", c);
    } else {
        printf("division is undefined (y = 0)\n");
    }
    return 0;
}
