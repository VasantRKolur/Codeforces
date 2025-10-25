#include <iostream>
using namespace std;
int main()
{
    int n, count = 0;
    cin >> n;
    int h[n], g[n];
    for (int i = 0; i < n; i++)
        cin >> h[i] >> g[i];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (h[i] == g[j])
                count++;
            if (g[i] == h[j])
                count++;
        }
    }
    cout << count;
    return 0;
}
