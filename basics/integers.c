#include<stdio.h>
int a=10;
short int b=10;
long int c=10;
long long int d=10;
unsigned int aa =10;
unsigned short int bb=10;
unsigned long int cc=10;
unsigned long long int dd=10;
int main(){
    printf("value of int is %d\n",a);
    printf("value of short int is %hd\n",b);
    printf("value of long int is %ld\n",c);
    printf("value of long long int is %lld\n",d);
    printf("-------------------------\n");
    printf("size of int is %d\n",sizeof(a));
    printf("size of short int is %hd\n",sizeof(b));
    printf("size of long int is %ld\n",sizeof(c));
    printf("size of long long int is %lld\n",sizeof(d));
    printf("-------------------------\n");
    printf("size of unsigned int is %d\n",sizeof(aa));
    printf("size of unsigned short int is %hd\n",sizeof(bb));
    printf("size of unsigned long int is %ld\n",sizeof(cc));
    printf("size of unsigned long long int is %lld\n",sizeof(dd));
    
    
    
    
    
}
