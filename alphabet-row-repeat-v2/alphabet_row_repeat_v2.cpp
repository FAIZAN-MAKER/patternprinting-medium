#include <iostream>
using namespace std;
int main()
{
  for (int j = 1; j <= 5; j += 1)
  {
    char name = 'a' + (j - 1);
    for (int i = 1; i <= j; i += 1)
    {
      cout << name << " ";
    }
    cout << endl;
  }
}
