#include <iostream>
#include <string>
using namespace std;
void creating_words()
{
    string s1, s2;
    char c;
    cin >> s1 >> s2;
    c = s1[0];
    s1[0] = s2[0];
    s2[0] = c;
    cout << s1 << " " << s2 << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        creating_words();
    }
    return 0;
}