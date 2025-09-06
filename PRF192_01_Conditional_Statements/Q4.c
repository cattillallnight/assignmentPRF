#include <stdio.h>
int main(){
    int a, b;
    printf("Please enter the first number: ");
    scanf("%d", &a);
    printf("Please enter the second number: ");
    scanf("%d", &b);
    if(a>b){
        printf("Comparion results: %d is greater than %d", a, b);
    }else if(a<b){
        printf("Comparion results: %d is less than %d", a, b);
    }else{
        printf("Comparion results: both number are equal");
    }
    return 0;
}
