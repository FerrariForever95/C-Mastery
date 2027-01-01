#include<stdio.h>
int a;
float b;
double c;
char d;
int ptra=*a;
float ptrb=*b;
double ptrc=*c;
char ptrd=*d;
int main(){
    printf("address of a is %d, value of a is %d\n",ptra,&ptra);
    printf("address of b is %d, value of b is %f\n",ptrb,&ptrb);
    printf("address of c is %d, value of c is %lf\n",ptrc,&ptrc);
    printf("address of d is %d, value of d is %c\n",ptrd,&ptrd);
}
