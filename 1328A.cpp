#include <iostream>
using namespace std;
int main()
{
   long long int n;
   int i, res, count = 0;
   cin >> n;
   long long int a[n], b[n];
   for (i = 0; i < n; i++)
      cin >> a[i] >> b[i];
   for (i = 0; i < n; i++)
   {
      res = a[i] % b[i];
      if (res == 0)
         cout << "0" << endl;
      else
      {
         while (res != 0)
         {

            a[i] = a[i] + 1;
            res = a[i] % b[i];
            count++;
         };
         cout << count << endl;
      }
      res = count = 0;
   }
   return 0;
}