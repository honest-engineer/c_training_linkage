#include <cstdlib>
#include <iostream>

using namespace std;

extern "C" int func(void)
{
  cout << "[" <<  __FILE__ << "][" << __func__ << "][" << __LINE__ << "]" << endl;
  return EXIT_SUCCESS;
}
