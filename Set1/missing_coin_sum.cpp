#include <algorithm>
#include <cstddef>
#include <iostream>
#include <vector>

int main()
{
    size_t size{1};

    // Get vector size from 1st input.
    std::cin >> size;

    // Init zero vec of size n, which will contain the coin values
    std::vector<size_t> coins(size, 0);

    size_t n{1};

    // Loop over n inputs
    for (size_t i{0}; i < size; i++)
    {
        std::cin >> n;
        coins[i] = n;
    }

    // Modern ranges sort.
    // NOTE Could maybe try sorting this during input processing instead.
    std::ranges::sort(coins);

    // Keep track of the current sum starting from 1.
    size_t sum{1};

    // Alg:
    // Iterate through coins vec adding coin values (coins[i])
    // until adding more goes over current sum -> missing sum found.
    // TODO Could add more conditions here, or before st. there's a better starting index.
    // Ie. for a coins vector such as {1, 1, 1, 1, 1, 0, 1}, if we know the zero index beforehand,
    // we can start iterating from that index, as the previous ones are trivially summable from each i.
    for (size_t i{0}; i < size; i++)
    {
        // Maybe combine this into for condition, idk if matters.
        if (coins[i] <= sum)
        {
            sum += coins[i];
        }
    }
    std::cout << sum << "\n";
}
