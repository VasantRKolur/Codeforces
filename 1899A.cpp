#include <iostream>
using namespace std;
void game()
{
    int n, count = 0;
    cin >> n;
    bool vanya = true;
    while (count != 10)
    {
        if (vanya)
        {
            vanya = false;
            count++;
            if ((n + 1) % 3 == 0 || (n - 1) % 3 == 0)
            {
                cout << "First" << endl;
                break;
            }
            else
            {
                n++;
            }
        }
        else
        {
            vanya = true;
            count++;
            n--;
        }
    }
    if (count == 10)
    {
        cout << "Second" << endl;
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        game();
    }
    return 0;
}