#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

int main () {
double radius, height, perimeter_base, area_base, total_surface_area, volume;
printf ("GROUP 8");
printf ("Please enter the base's radius of the cylinder: ") ;
scanf ("%lf", &radius) ;

printf ("Please enter the height        of the cylinder: ") ;
scanf ("%lf", &height) ;

if (radius <= 0 || height <= 0) {
printf ("The height and radius of cylinder must be a positive number!\n") ;
return 1;

}

perimeter_base = 2 * PI * radius;
area_base = PI * radius * radius;
total_surface_area = height * perimeter_base + 2 * area_base;
volume = height * area_base;

printf ("The total surface area of the cylinder is %.10lf\n", total_surface_area) ;
printf ("The volume             of the cylinder is %.10lf\n", volume) ;

return 0;
}
