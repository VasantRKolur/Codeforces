#include <iostream>
#include <vector>
#include <map>
using namespace std;
int ballons()
{
    int n, count;
    cin >> n;
    string s;
    cin >> s;
    map<char, int> freq;
    for (char c : s)
    {
        if (c != ' ')
        {
            freq[c]++;
        }
    }
    count = freq.size() * 2;
    count += (n - freq.size());
    return count;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cout << ballons() << endl;
    }
    return 0;
}