#include <iostream>
#include <vector>
using namespace std;
long long int calculate()
{
    long long int max_product = 1, new_product = 1;
    vector<int> a, temp;
    int n, ele;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        a.push_back(ele);
    }
    for (int i = 0; i < n; i++)
    {
        temp = a;
        temp[i]++;
        new_product = 1;
        for (auto num : temp)
        {
            if (num != 0)
            {
                new_product *= num;
            }
        }
        max_product = max(max_product, new_product);
    }
    return max_product;
}
int main()
{
    int t;
    cin >> t;
    long long int res;
    while (t--)
    {
        res = calculate();
        cout << res << endl;
    }
    return 0;
}