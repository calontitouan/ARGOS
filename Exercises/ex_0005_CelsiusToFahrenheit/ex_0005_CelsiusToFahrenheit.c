// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0005_CelsiusToFahrenheit.h"

// Function definitions
double ex_0005_CelsiusToFahrenheit(double temperatureC)
{
  double temperatureF = 0.;

    temperatureF = 32 + 1.8 * temperatureC;

  return temperatureF;
}
