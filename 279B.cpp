#include <iostream>
#include <vector>
using namespace std;
int calculate(int n, int t, vector<int> &a)
{
    int left = 0, right = 0, count = 0, ans = 0;
    for (right = 0; right < n; right++)
    {
        count += a[right];
        while (count > t)
        {
            count -= a[left];
            left++;
        }
        ans = max(ans, right - left + 1);
    }
    return ans;
}
int main()
{
    int n, t, ele;
    vector<int> a;
    cin >> n >> t;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        a.push_back(ele);
    }
    int res = calculate(n, t, a);
    cout << res << endl;
    return 0;
}
/*
#include <iostream>
#include <vector>
using namespace std;
vector<int> a;
int calculate(int n, int t)
{
    int ans = 0, count, t1;
    for (int i = 0; i < n; i++)
    {
        count = t1 = 0;
        for (int j = i; j < n; j++)
        {
            t1 += a[j];
            if (t1 <= t)
            {
                count++;
            }
        }
        ans = max(ans, count);
    }
    return ans;
}
int main()
{
    int n, t, ele;
    cin >> n >> t;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        a.push_back(ele);
    }
    int res = calculate(n, t);
    cout << res << endl;
    return 0;
}
*/