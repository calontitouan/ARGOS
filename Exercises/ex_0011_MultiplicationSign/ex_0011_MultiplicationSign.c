// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0011_MultiplicationSign.h"

// Function definitions
static void clear_buffer(void){
  int c;
  while((c = getchar()) != '\n' && c != EOF){}
}

void ex_0011_MultiplicationSign(void)
{
  int a = 0, b = 0;
  int ans;

  do{
    
    printf("Please enter 2 integers: ");
    ans = scanf("%d %d", &a, &b);
  
    clear_buffer();
  } while (ans != 2);


  if((a < 0 && b < 0) || (a > 0 && b > 0)){
    printf("%d * %d > 0\n", a, b);
  }
  else if(a == 0 || b == 0){
    printf("%d * %d = 0\n", a, b);
  }
  else{
    printf("%d * %d < 0\n", a, b);
  }
}
