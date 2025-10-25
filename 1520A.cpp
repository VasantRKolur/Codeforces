#include <iostream>
#include <set>
using namespace std;
bool distracted()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    set<char> freq;
    char pre_task;
    pre_task = s[0];
    for (int i = 0; i < n; i++)
    {
        if (s[i] != pre_task)
        {
            if (freq.count(s[i]))
            {
                return false;
            }
        }
        freq.insert(s[i]);
        pre_task = s[i];
    }
    return true;
}
int main()
{
    int t;
    cin >> t;
    bool ans;
    while (t--)
    {
        ans = distracted();
        if (ans)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}