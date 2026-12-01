// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0012_DecreasingOutput.h"

// Function definitions
static void clear_buffer(void){
  int c;
  while((c = getchar()) != '\n' && c != EOF){}
}

void ex_0012_DecreasingOutput(void)
{
  int val1 = 0, val2 = 0, val3 = 0;
  int ans, temp;

  do{
    printf("Please enter 3 integers separated by commas: ");
    ans = scanf(" %d , %d , %d", &val1, &val2, &val3);

  if (ans == EOF) {
    return;
  }

    clear_buffer();
  }while(ans != 3);

  if (val1 < val2) {
    temp = val1;
    val1 = val2;
    val2 = temp;
  }

  if (val1 < val3) {
    temp = val1;
    val1 = val3;
    val3 = temp;
  }

  if (val2 < val3) {
    temp = val2;
    val2 = val3;
    val3 = temp;
  }

  printf("The 3 integers sorted in decreasing order: %d, %d, %d\n", val1, val2, val3);
}
