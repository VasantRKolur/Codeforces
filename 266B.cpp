#include <iostream>
using namespace std;
int main()
{
    int n, t, temp, i, count = 0;
    cin >> n >> t;
    string s;
    cin >> s;
    while (count < t)
    {
        i = 0;
        while (i < s.size())
        {
            if (i == s.size() - 1)
                break;
            else
            {
                if (s[i] == 'B' && s[i + 1] == 'G')
                {
                    temp = s[i];
                    s[i] = s[i + 1];
                    s[i + 1] = temp;
                    i += 2;
                }
                else
                    i++;
            }
        }
        count++;
    }
    cout << s;
    return 0;
}
