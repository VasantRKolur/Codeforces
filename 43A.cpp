#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;
int main()
{
    string s, ans;
    unordered_map<string, int> freq;
    int m = 0, n;
    cin >> n;
    while (n--)
    {
        cin >> s;
        freq[s]++;
    }
    for (const auto &pair : freq)
    {
        if (pair.second > m)
        {
            m = pair.second;
            ans = pair.first;
        }
    }
    cout << ans << endl;
    return 0;
}