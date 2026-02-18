#include <iostream>
using namespace std;
int main()
{
  for (int j = 5; j >= 1; j -= 1)
  {
    for (int i = 1; i <= j; i += 1)
    {
      cout << "*" << " ";
    }
    cout << endl;
  }
}
