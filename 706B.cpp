#include <iostream>
#include <algorithm>
using namespace std;
void calculate(int s, int price[], int d)
{
    int count, coin;
    while (d--)
    {
        cin >> coin;
        count = upper_bound(price, price + s, coin) - price; // number of elements between upper bound pointer and base pointer
        cout << count << endl;
    }
}
int main()
{
    int s, d;
    cin >> s;
    int price[s];
    for (int i = 0; i < s; i++)
    {
        cin >> price[i];
    }
    sort(price, price + s);
    cin >> d;
    calculate(s, price, d);
}