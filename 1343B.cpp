#include <iostream>
#include <vector>
using namespace std;
void balanced_array()
{
    int n;
    cin >> n;
    if (n % 4 != 0)
    {
        cout << "NO" << endl;
        return;
    }
    vector<int> even, odd;
    for (int i = 1; i <= n / 2; i++)
    {
        even.push_back(2 * i);
        odd.push_back(2 * i - 1);
    }
    odd.back() += n / 2;
    cout << "YES" << endl;
    for (const auto &val : even)
    {
        cout << val << " ";
    }
    for (const auto &val : odd)
    {
        cout << val << " ";
    }
    cout << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        balanced_array();
    }
    return 0;
}