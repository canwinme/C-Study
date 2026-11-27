#include<stdio.h>
int a = 10000;
int b = 20000;
void swapping();
int main()
{
    printf("original value : %d,%d\r\n",a,b);
    swapping(a,b);
    printf("changed value : %d,%d\r\n",a,b);
    return 0;
}
void swapping()
{
    int temporary = 0;
    temporary = a;
    a = b;
    b = temporary;
}