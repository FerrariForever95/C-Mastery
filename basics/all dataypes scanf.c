#include <stdio.h>
int a;
char b;
double c;
float d;
int main(void) {
    printf("enter value of integer a\n");
    scanf("%d", &a);
    printf("enter value of character b\n");
    scanf(" %c", &b);
    printf("enter value of double c\n");
    scanf("%lf", &c);
    printf("enter value of float d\n");
    scanf("%f", &d);
    printf("a=%d b=%c c=%lf d=%f\n", a, b, c, d);
    return 0;
}
