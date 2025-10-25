// Online C++ compiler to run C++ program online
#include <iostream>

int main()
{
    // Write C++ code here
    int n, a;
    std::cin >> n;
    if ((n % 5) == 0)
        a = n / 5;
    else
        a = (n / 5) + 1;
    std::cout << a;

    return 0;
}