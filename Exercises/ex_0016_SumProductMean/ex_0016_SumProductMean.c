// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0016_SumProductMean.h"

// Function definitions
void ex_0016_SumProductMean(void)
{
  // Use the following messages
  // print with printf("%s", input_message);
  const char *input_message = "Number of values to read: ";
  // print with printf(value_message, i); where i is the value number, starting at 1
  const char *value_message = "%d. number: ";

  int N;
  int ret;
  int sum = 0;
  int product = 1;
  int number;
  double mean;

  // Read N between 1 and 15
  do {
    printf("%s", input_message);

    ret = scanf("%d", &N);

    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }

  } while (ret != 1 || N < 1 || N > 15);

  // Read the N numbers
  for (int i = 1; i <= N; i++) {

    do {
      printf(value_message, i);

      ret = scanf("%d", &number);

      int c;
      while ((c = getchar()) != '\n' && c != EOF) {
      }

    } while (ret != 1);

    sum = sum + number;
    product = product * number;
  }

  // Calculate the mean
  mean = (double)sum / N;

  // Display the results
  printf("Sum = %d\n", sum);
  printf("Product = %d\n", product);
  printf("Mean = %.4f\n", mean);
}
