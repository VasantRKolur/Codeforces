#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main()
{
    vector<int> arr;
    int ele, index;
    for (int i = 0; i < 4; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    string s;
    cin >> s;
    int res = 0;
    for (int i = 0; i < s.size(); i++)
    {
        index = s[i] - '0';
        res = res + arr[index - 1];
    }
    cout << res << endl;
    return 0;
}