#include <cstdlib>
#include <iostream>

using namespace std;

int func(int val)
{
  cout << "int val:" <<  val << endl;
  return EXIT_SUCCESS;
}

int func(double val)
{
  cout << "double val:" <<  val << endl;
  return EXIT_SUCCESS;
}
