#include <stdio.h>

#define PI 3.14159
#define AREA(r) (PI * (r) * (r))

#ifndef radius
#define radius 5

#if radius > 10
#define radius 10
#elif radius < 1
#define radius 5
#else
#define radius 7
#endif

int main() {
  printf("Area of circle with radius %d is %.2f\n", radius, AREA(radius));
  return 0;
}
