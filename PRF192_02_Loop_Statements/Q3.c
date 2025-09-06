#include <stdio.h>

int main()
{
    printf ("All 3-digit negative integers are:\n");
    for (int i=-999; i<=-100; i++) {
        printf ("%d", i);
        if (i<1000) {
            if(i!=-100) printf (", ");
        }
    }
    return 0;
}



