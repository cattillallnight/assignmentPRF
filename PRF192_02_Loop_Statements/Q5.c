#include <stdio.h>

int main () {
int N;
printf ("How many positive odd number that you want to display? ") ;
scanf ("%d", &N) ;

if (N <= 0)
{

printf ("Accept positive number only!") ;

}
else {

printf ("The first %d positive odd numbers are:\n", N) ;
for (int i = 1; i <= N; i++) {
printf ("%d", 2 * i -1);
if (i < N) {
printf (", ");

}

}
}
return 0;
}
