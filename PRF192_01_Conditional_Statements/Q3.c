#include <stdio.h>
#include <stdlib.h>

int main()
{
   int m, n;
   printf("Please enter the numerator: ");
   scanf("%d", &m);
   printf("PLease enter the numerator: ");
   scanf("%d", &n);
   if( n==0){
    printf("The denominator can't be zero!");
   }else{
       double Result = (double)m/n;
       printf("Result: %d/%d = %lf ", m, n, Result);
   }

   return 0;
}
