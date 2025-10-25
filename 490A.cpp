#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;
int main()
{
    int n, minele, ele;
    cin >> n;
    queue<int> one;
    queue<int> two;
    queue<int> three;
    for (int i = 0; i < n; i++)
    {
        cin >> ele;
        if (ele == 1)
        {
            one.push(i);
        }
        else if (ele == 2)
        {
            two.push(i);
        }
        else
        {
            three.push(i);
        }
    }
    int n1, n2, n3;
    n1 = one.size();
    n2 = two.size();
    n3 = three.size();
    minele = min({n1, n2, n3});
    cout << minele << endl;
    for (int i = 0; i < minele; i++)
    {
        cout << one.front() + 1 << "\t" << two.front() + 1 << "\t" << three.front() + 1 << endl;
        one.pop();
        two.pop();
        three.pop();
    }
    return 0;
}