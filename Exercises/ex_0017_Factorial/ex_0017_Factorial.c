// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0017_Factorial.h"

// Function definitions
void ex_0017_Factorial(void)
{
  // Use the following message
  // print with printf("%s", input_message);
  const char *input_message = "Please enter a non-negative integer N: ";

  int N;
  int ret;
  int c;
  unsigned long long factorial = 1;

  // Read a non-negative integer
  do {
    printf("%s", input_message);

    ret = scanf("%d", &N);

    while ((c = getchar()) != '\n' && c != EOF) {
    }

  } while (ret != 1 || N < 0);

  // Calculate the factorial
  for (int i = 1; i <= N; i++) {
    factorial = factorial * i;
  }

  // Display the result
  printf("%d! = %llu\n", N, factorial);
}
