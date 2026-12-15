// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdbool.h> // for bool, true, false

// Local includes
#include "ex_0014_CurrencyConverter.h"

// Function definitions
void ex_0014_CurrencyConverter(void)
{
  // Use the following messages
  // print with printf("%s", input_message);
  const char *input_message = "USAGE: non-negative value [W | $ | Y | P]\n"
                              "Won = W  Dollar = $  Yen = Y  Pound = P\n"
                              "Please enter the amount to convert: ";
  // print with printf("%s", error_message);
  const char *error_message = "The input format is not correct!!\n";
  // print with printf("%s", unsupported_currency_message);
  const char *unsupported_currency_message = "Unsupported currency!!\n";
  // print with printf("%s", negative_amount_message);
  const char *negative_amount_message = "The input amount is negative!!\n";

  const double WON2CHF = 0.00070;
  const double USD2CHF = 0.99;
  const double YEN2CHF = 0.0067;
  const double POUND2CHF = 1.13;

  double amount;
  char currency;
  bool done = false;

  while(!done) {

    printf("%s", input_message);

    int ret = scanf(" %lg %c", &amount, &currency);

    // Empty stdin
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }

    if (ret != 2) {
      printf("%s", error_message);
    }
    else {

      bool valid = true;

      // Check currency
      if (currency != 'W' && currency != '$' &&
          currency != 'Y' && currency != 'P') {
        printf("%s", unsupported_currency_message);
        valid = false;
      }

      // Check negative amount
      if (amount < 0) {
        printf("%s", negative_amount_message);
        valid = false;
      }

      // Convert currency
      if (valid) {

        double result = 0;

        switch(currency) {
          case 'W':
            result = amount * WON2CHF;
            break;

          case '$':
            result = amount * USD2CHF;
            break;

          case 'Y':
            result = amount * YEN2CHF;
            break;

          case 'P':
            result = amount * POUND2CHF;
            break;
        }

        printf("Swiss francs: %.3f\n", result);
        done = true;
      }
    }

    // Avoid an infinite loop if stdin reaches EOF
    if (feof(stdin)) {
      done = true;
    }
  }
}
