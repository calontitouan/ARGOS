// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <math.h> // math functions (pow, sqrt, sin, cos, floor)

// Local includes
#include "ex_0003_SomeCalculus.h"

// M_PI is not guaranteed by the C standard; define it when the toolchain does not provide it
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Function definitions
void ex_0003_SomeCalculus(double a, double b)
{
  double res = 0; // To store the result of the calculations

  // a) a^b
  res = pow(a, b);
  printf("\n a) %f power %f = %G \n", a, b, res);

  // b) Hypotenuse
  res = sqrt(pow(a, 2) + pow(b, 2));
  printf("\n b) The hypotenuse of the right triangle is %f \n", res);

  // c) tangent of A
  // NOTE: we consider that A is in degrees
  // WARNING: trigonometric functions use radians
  const double PI = acos(-1.0);
  res = tan(a * PI / 180.0);
  printf("\n c) The tangent of A is %f \n", res);

  // d) Rounding down A/B
  res = floor(a / b);
  printf("\n d) The rounded down value of A/B is %f \n", res);

  // e) Rounding down A/B with 3 decimals
  res = floor(a / b * 1000.0) / 1000.0;
  printf("\n e) The rounded down value of A/B with 3 decimals is %f \n\n", res);
}
