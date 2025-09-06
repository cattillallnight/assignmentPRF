#include <string.h>
#include <math.h>

int binaryToDecimal (char binary []) {
int decimal = 0;
int length = strlen (binary) ;

for (int i = 0; i < length; i++) {
if (binary[i] == '1') {
decimal += (int)pow(2, length - i - 1);
}
}
return decimal;
}
int main () {
char binary [17]; // 16-bit binary number + null terminator

printf ("GROUP 8\n");
printf ("Please a 16-bit binary number: ") ;
scanf ("%16s", binary) ;

// Validate input
if (strlen (binary) != 16) {
printf("Error: Please enter exactly 16 bits.\n");
return 1;
}
for (int i = 0; i < 16; i++) {
if (binary[i] != '0' && binary[i] != '1') {
printf("Error: Input must be a binary number (only Os and ls).\n") ;
return 1;
}
}

int decimal = binaryToDecimal (binary);
printf ("Conversion results: %sb = %dd\n", binary, decimal) ;

return 0;

}
