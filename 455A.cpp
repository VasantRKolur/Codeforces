#include <iostream>
#include <vector>
using namespace std;
vector<int> arr(100001, 0);
int f(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return arr[n];
    }
    else
    {
        return max(f(n - 1), f(n - 2) + n * arr[n]);
    }
    return -1;
}
int main()
{
    int n, ele, m = 0;
    cin >> n;
    while (n--)
    {
        cin >> ele;
        arr[ele]++;
        m = max(m, ele);
    }
    cout << f(m) << endl;
    return 0;
}