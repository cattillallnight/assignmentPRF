#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int is_valid_base (char *number, int base) {
for (int i = 0; i < strlen (number) ; i++) {
char c = number [i] ;
if (base == 2 && (c != '0' && c != '1') ) return 0;
if (base == 8 && (c < '0' || c > '7') ) return 0;
if (base == 10 && !isdigit (c) ) return 0;
if (base == 16 && ! (isdigit (c) || (tolower (c) >= 'a' && tolower (c) <= 'f' ) ) ) return 0;
}
return 1;

}

void print_base_prefix (int base) {
if (base == 2) printf ("b") ;
else if (base == 8) printf("q");
else if (base == 10) printf ("d");
else if (base == 16) printf ("h");

}

void print_binary_exact (long long int decimal_value) {
int started = 0;
for (int i = 63; i >= 0; i -- ) {
int bit = (decimal_value >> i) & 1;
if (bit == 1) started = 1;
if (started) printf("%d", bit);
}
if (!started) printf ("0"); // Handle case where the number is 0
printf("b\n");
}

int main () {
char number [17];
int base_a, base_b;
char *endptr;
printf ("GROUP 8\n");
printf ("Please an integer number: ") ;
scanf ("%16s", number) ;

while (1) {
printf ("Please enter the base A of your number: ") ;
scanf ("%d", &base_a) ;
if (base_a != 2 && base_a != 8 && base_a != 10) {
printf ("The base A must be 2 or 8 or 10!\n") ;
} else if (!is_valid_base (number, base_a) ) {
if (base_a == 2) printf ("%s is not a binary number!\n", number) ;
else if (base_a == 8) printf ("%s is not an octal number!\n", number) ;
else if (base_a == 10) printf ("%s is not a decimal number!\n", number) ;
} else {
break;

}

}

long long int decimal_value = strtoll (number, &endptr, base_a) ;

while (1) {
printf ("Please enter the base B of the result : ") ;
scanf ("%d", &base_b) ;
if (base_b != 2 & & base_b != 8 && base_b != 10 && base_b != 16) {
printf ("The base B must be 2 or 8 or 10 or 16!\n") ;
} else {
break;

}

}

printf ("Conversion results: %s", number) ;
print_base_prefix (base_a) ;
printf (" = ");

if (base_b == 2) {
print_binary_exact (decimal_value) ;
} else if (base_b == 8) {
printf ("%llo", decimal_value) ;
printf("q\n");
}else if (base_b == 10) {
printf ("%lld", decimal_value) ;
printf("d\n");
} else if (base_b == 16) {
printf ("%11X", decimal_value) ;
printf("h\n");
}

return 0;

}
