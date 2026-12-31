
#include <stdio.h>
int memory[5]={1,2,3,4,5};
int value=10;
unsigned int postion =4;
int main()
{ memory[postion]=value;
    printf("value of array at %d is %d",postion,memory[postion]);

    return 0;
}
