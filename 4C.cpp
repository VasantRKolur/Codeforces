#include <iostream>
#include <map>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    int n;
    cin >> n;
    map<string, int> data;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        if (data.count(s) == 0)
        {
            cout << "OK" << endl;
            data[s] = 1;
        }
        else
        {
            cout << s << data[s] << endl;
            data[s] += 1;
        }
    }
    return 0;
}