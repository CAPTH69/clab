#include <stdio.h>
int main(void){
    int a, b;
    int sum, diff, product;
    float division;
    printf("Enter First Number: ");
    scanf("%d", &a);
    printf("Enter Second Number: ");
    scanf("%d", &b);   
    sum = a + b;
    diff = a - b;
    product = a * b;
    division = (float)a / b;
    printf("Sum of a and b is %d\n", sum);
    printf("Difference of a and b is %d\n", diff);
    printf("Multiplication of a and b is %d\n", product);
    printf("Division of a and b is %.2f\n", division);


};