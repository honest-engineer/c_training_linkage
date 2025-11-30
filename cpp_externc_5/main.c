#include <stdio.h>
#include "sub.h"

int main()
{
  printf("before val = %d\n", val);
  func();
  printf("after val  = %d\n", val);
  return 0;
}
