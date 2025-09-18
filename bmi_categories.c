#include <stdio.h>
int main(void) {
    float w, h, b;
    printf("enter weight in kgs: ");
    scanf("%f", &w);
    printf("enter height in metres: ");
    scanf("%f", &h);
    if (h <= 0) { printf("Invalid height\n"); return 0; }
    b = w / (h * h);
    printf("your BMI is %.1f\n", b);

    if (b < 15.0f) {
        printf("Starvation");
    } else if (b >= 15.0f && b < 17.5f) {
        printf("anorexic");
    } else if (b >= 17.5f && b < 18.5f) {
        printf("underweight");
    } else if (b >= 18.5f && b <= 24.9f) {
        printf("ideal");
    } else if (b >= 25.0f && b <= 29.9f) {
        printf("overweight");
    } else if (b >= 30.0f && b <= 39.9f) {
        printf("obese");
    } else {
        printf("morbidly obese");
    }
    return 0;
}
