#include<stdio.h>

double Subtraction(int A,double X,float B);
int main ()
{
    int A;
    double X;
    float B ;

    printf ("Enter three numbers:");
    scanf ("%d %lf %f",&A, &X, &B);

    printf ("Subtraction =%f",Addition (A, X, B));

    return 0;
}
     double Subtraction(int A,double X,float B)
     {
         double n =(A-B)-X;

         return n;
     }

