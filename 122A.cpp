#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> lucky = {4, 7, 44, 47, 77, 74, 444, 447, 477, 777, 774, 744, 474, 747};
    bool islucky = false;
    if (find(lucky.begin(), lucky.end(), n) != lucky.end())
    {
        islucky = true;
    }
    else
    {
        for (int num : lucky)
        {
            if (n % num == 0)
            {
                islucky = true;
                break;
            }
        }
    }
    if (islucky)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}