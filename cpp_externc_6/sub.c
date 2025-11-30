#include <stdio.h>

int abs(int val)
{
  printf("[%s][%s][%d]\n", __FILE__, __func__, __LINE__);
  return val * 1;
}

int abs2(int val)
{
  printf("[%s][%s][%d]\n", __FILE__, __func__, __LINE__);
  return val * 2;
}
