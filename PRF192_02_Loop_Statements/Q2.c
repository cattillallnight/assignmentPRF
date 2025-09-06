#include <stdio.h>

int main()
{
    printf ("All 2-digit positive integers are:\n");

    for (int i=0; i<=99; i++){
        printf("%d", i);
        if (i<99) {
            printf (", ");
        }
    }
    return 0;
}

