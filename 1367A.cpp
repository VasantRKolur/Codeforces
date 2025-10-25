#include <iostream>
using namespace std;
string substring()
{
    string s, ans;
    cin >> s;
    int n = s.size();
    for (int i = 0; i < n; i += 2)
    {
        if (i == n - 2)
        {
            ans.push_back(s[i]);
            ans.push_back(s[i + 1]);
            return ans;
        }
        else
        {
            ans.push_back(s[i]);
        }
    }
    return 0;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string res = substring();
        cout << res << endl;
    }
    return 0;
}