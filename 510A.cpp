#include <iostream>
using namespace std;
int main()
{
    int r, c, count = 0;
    cin >> r >> c;
    for (int i = 1; i <= r; i++)
    {
        if (i % 2 != 0)
        {
            for (int j = 0; j < c; j++)
                cout << "#";
            cout << "\n";
        }
        else
        {
            count++;
            for (int j = 0; j < c; j++)
            {
                if (count % 2 == 1 && j == c - 1)
                    cout << "#";
                else if (count % 2 == 0 && j == 0)
                    cout << "#";
                else
                    cout << ".";
            }
            cout << endl;
        }
    }
    return 0;
}