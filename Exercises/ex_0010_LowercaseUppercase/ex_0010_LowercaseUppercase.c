// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0010_LowercaseUppercase.h"

// Function definitions
void ex_0010_LowercaseUppercase(void)
{
  char letter;

  printf("Type a letter: ");
  scanf(" %c", &letter);

  if (letter >= 97 && letter <= 122){
    printf("lowercase\n");
  }
  else if(letter >= 65 && letter <= 90){
    printf("UPPERCASE\n");
  }
  else{
    printf("The character you entered is not a letter.\n");
  }

  int c;
  while ((c = getchar()) != '\n' && c != EOF){}
}
