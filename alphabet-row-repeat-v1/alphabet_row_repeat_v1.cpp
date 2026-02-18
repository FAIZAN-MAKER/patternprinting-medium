#include <iostream>
using namespace std;
int main()
{
  for (char j = 97; j <= 101; j += 1)
  {
    for (int i = 97; i <= j; i += 1)
    {
      cout << j << " ";
    }
    cout << endl;
  }
}
