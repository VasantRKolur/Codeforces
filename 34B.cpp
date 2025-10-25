#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, m, ele, total_cost = 0;
    cin >> n >> m;
    vector<int> cost;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        cost.push_back(ele);
    }
    sort(cost.begin(), cost.end());
    for (int i = 0; i < m; i++)
    {
        if (cost[i] <= 0)
        {
            total_cost += cost[i];
        }
    }
    if (total_cost < 0)
    {
        cout << abs(total_cost) << endl;
    }
    else
    {
        cout << "0" << endl;
    }
    return 0;
}