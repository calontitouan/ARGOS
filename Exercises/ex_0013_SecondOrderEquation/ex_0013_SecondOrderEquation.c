// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <math.h>

// Local includes
#include "ex_0013_SecondOrderEquation.h"

// Function definitions
void ex_0013_SecondOrderEquation(void)
{
  // Use the following messages
  // print with printf("%s", usage_message);
  const char *usage_message = "Compute solutions of an equation of the form ax^2 + bx + c = 0\n";
  // print with printf("%s", input_message);
  const char *input_message = "Please enter coefficients a, b, and c: ";
  // print with printf("%s", no_solution_message);
  const char *no_solution_message = "This equation has no solution.\n";
  // print with printf("%s", no_real_solution_message);
  const char *no_real_solution_message = "This equation has no real solution.\n";
  // print with printf("%s", linear_solution_message);
  const char *linear_solution_message = "The solution of this linear equation is: \n";
  // print with printf("%s", double_real_solution_message);
  const char *double_real_solution_message = "The double real solution of this equation is: \n";
  // print with printf("%s", two_real_solutions_message);
  const char *two_real_solutions_message = "The real solutions of this equation are: \n";
  // print with printf("%s", any_real_solution_message);
  const char *any_real_solution_message = "Any real is solution of this equation.\n";

  double a = 0.0, b = 0.0, c = 0.0;
  double delta, x, x1, x2;
  int ch;

    int nb_read;

  while (1) {
    printf("%s", usage_message);
    printf("%s", input_message);

    nb_read = scanf("%lf %lf %lf", &a, &b, &c);
    if (nb_read == 3) {
      break;
    }
    if (nb_read == EOF) {
      return;
    }
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
  }

  if (a == 0) {
    if (b == 0) {
      if (c == 0) {
        printf("%s", any_real_solution_message);
      } else {
        printf("%s", no_solution_message);
      }
    } else {
      x = -c / b;
      printf("%s", linear_solution_message);
      printf("x = %.4f\n", x);
    }
  } else {
    delta = b * b - 4 * a * c;

    if (delta < 0) {
      printf("%s", no_real_solution_message);
    } else if (delta == 0) {
      x = -b / (2 * a);
      printf("%s", double_real_solution_message);
      printf("x = %.4f\n", x);
    } else {
      x1 = (-b + sqrt(delta)) / (2 * a);
      x2 = (-b - sqrt(delta)) / (2 * a);
      printf("%s", two_real_solutions_message);
      printf("x1 = %.4f\n", x1);
      printf("x2 = %.4f\n", x2);
    }
  }
}