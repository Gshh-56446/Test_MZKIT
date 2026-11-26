#include <stdio.h>
#include <math.h>

int main()
{
    double b; // Зміна для введення
    const double c = 3.7; // Константа
    
    double y; // Зміна для обчислювання виразу
    double x; // Зміна для обчислювання виразу
    double a; // Зміна для обчислювання виразу

    printf("Enter value of b: "); // Введення зміної 
    scanf("%lf", &b);

    a = sin(b);

    x = a + pow((b + c), 3);

    y = 7 * exp(sqrt(fabs(x))) + pow(cos(x), 4);

    printf("Value of a = %f\n", a);
    printf("Value of x = %f\n", x);
    printf("Value of y = %f\n", y);

    return 0;
}