#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a;
   printf("Please enter the edge of the square: ");
   scanf("%d", &a);
   if(a<=0){
    printf("The edge must be a positive number!");
   }else if(a>0){
       int Perimeter = 4 * a;
       int Area = a * a;
       printf("The perimeter of the square is %d\n", Perimeter);
       printf("The area of the      square is %d", Area);

   }
    return 0;
}
