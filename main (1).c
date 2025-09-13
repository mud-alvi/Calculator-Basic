//Made with the help of GDB online in 2023//



#include <stdio.h>
#include <conio.h>

int main(void)
{
    char operator;
    float x, y;
    
    printf("\n Please Enter your two numbers :)  =");
    scanf("%f %f", &x, &y);
    printf ("Now enter the function (+,-,*,/) = ");
    scanf (" %c", &operator);
    
    switch (operator)
    {
        case '+':
        printf("\n x+y=%6.6f",x+y);
        break;
        
        case '-':
        printf("\n x-y=%6.6f",x+y);
        break;
        
        case '*':
        printf("\n x*y=%6.6f",x*y);
        break;
        
        case '/':
        printf("\n x/y=%6.6f",x/y);
        break;
    }
    
  return 0;
}