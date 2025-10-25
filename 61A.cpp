#include <iostream>
#include <string>
using namespace std;
int main()
{
   string s1, s2;
   int i;
   cin >> s1 >> s2;
   for (i = 0; i < s1.length(); i++)
   {
      if (s1[i] == s2[i])
         s2[i] = '0';
      else
         s2[i] = '1';
   }
   cout << s2;
   return 0;
}