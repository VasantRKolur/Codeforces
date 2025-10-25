#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, t, ele;
    cin >> n >> t;
    vector<int> arr;
    for (int i = 0; i < n - 1; i++)
    {
        cin >> ele;
        arr.push_back(ele);
    }
    int index = 1;
    while (index < t)
    {
        index += arr[index - 1];
        if (index == t)
        {
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}