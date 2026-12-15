#include <cstdint>

#include <iostream>
#include <vector>

using std::cin;
using std::cout;

int main()
{
    size_t size{1};
    size_t moves{0};
    uint64_t x{1};

    // Parse input:
    cin >> size;
    // cout << size << "\n";

    // Return if only one element ie. nothing to do.
    if (size == 1)
    {
        cout << moves;
        return 0;
    }

    // Alloc vector with specificed size
    std::vector<uint64_t> vec(size);

    for (size_t i = 0; i < size; i++)
    {
        cin >> x;
        // cout << "x = " << x << "\n";
        vec[i] = x;
    }

    // Test
    // for (const auto &v : vec)
    // {
    //     cout << v << " ";
    // }
    // cout << "\n";

    // Alg
    for (size_t i{1}; i < size; i++)
    {
        // Maybe better way to loop this
        if (vec[i] < vec[i - 1])
        {
            while (vec[i] < vec[i - 1])
            {
                vec[i]++;
                moves++;
            }
        }
    }

    cout << moves;
}
