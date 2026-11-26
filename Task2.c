#include <stdio.h>
#include <math.h>

int main()
{

    double l; // Зміна довжини нитки маятника
    double T; // Зміна періоду коливань маятника
    const double g = 9.81; // Зміна прискорення вільного падіння 
    const double pi = 3.141593;

    printf("Enter the length of the pendulum l (in meters): "); // Введеня зміної довжини нитки маятника
    scanf("%lf", &l);

    T = 2 * pi * sqrt(l / g); // Формула обчислення періоду коливань маятника

    printf("The oscillation period T = %f seconds\n", T); // Виведеня результату періоду коливань маятника


    return 0;
    
}