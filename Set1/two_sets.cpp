#include <cstddef>
#include <iostream>
#include <set>

int main()
{
    size_t n{1};

    std::cin >> n;

    size_t r = n % 4;

    if (r == 1 || r == 2)
    {
        std::cout << "NO\n";
    }
    else
    {
        std::cout << "YES\n";

        // Might be better to use a different containter here, but set sorts automatically at least.
        std::set<size_t> set1;
        std::set<size_t> set2;
        // For both sets, form pairs that sum to the same number and add those to the sets.
        // For example i + n-i+1 = n+1 = i+1 + n-1.

        // If r == 3 ie. n is odd place the 1,2 into set1 and 3 into set2.
        // Now the amount of remaining numbers from 4 to n is even
        // -> We can form pairs the same way as for r == 0.
        if (r == 3)
        {
            set1.emplace(1);
            set1.emplace(2);
            set2.emplace(3);
        }

        // Loop to form pairs. Could have different loops based on r branching, but
        // using r here lets you combine them into one loop.
        for (size_t i{1}; i <= (n - r) / 2; i += 2)
        {
            // For every groups of 4 numbers, add 1st and 4th to set1 and 2nd and 3rd to set2.
            set1.emplace(r + i);
            set1.emplace(n - i + 1);

            set2.emplace(r + i + 1);
            set2.emplace(n - i);
        }

        // Print set1
        std::cout << set1.size() << "\n";
        for (const auto &s : set1)
        {
            std::cout << s << " ";
        }
        std::cout << "\n";

        // Print set2
        std::cout << set2.size() << "\n";
        for (const auto &s : set2)
        {
            std::cout << s << " ";
        }
        std::cout << "\n";
    }
}
