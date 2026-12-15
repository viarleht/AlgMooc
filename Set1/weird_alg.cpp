#include <cstdint>

#include <iostream>

using std::cin;
using std::cout;

int main()
{
    // Since 1 <= n <= 10^6 uint64_t will suffice (prob).
    uint64_t n{1};

    cin >> n;
    // if (n < 1)
    // {
    //     return 0;
    // }
    cout << n << " ";

    while (n > 1)
    {
        // Check parity using the mod operator or bitwise and
        // if (n % 2 == 0)
        if ((n & 1) == 0)
        {
            n = n / 2;
        }
        else
        {
            n = 3 * n + 1;
        }
        cout << n << " ";
    }
    cout << "\n";
}
