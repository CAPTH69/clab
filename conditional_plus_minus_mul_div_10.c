#include <stdio.h>
int main(void) {
    int x;
    printf("Enter the number x: ");
    scanf("%d", &x);
    int b = x +  10;
    int c = x -  10;
    int d = x * 10;
    int e = x / 10; 
    printf("conditional addition is %d\n",  b);
    printf("conditional substraction is %d\n", c);
    printf("conditional multiplication is %d\n", d);
    printf("conditional division is %d\n",     e);
    return 0;
}
