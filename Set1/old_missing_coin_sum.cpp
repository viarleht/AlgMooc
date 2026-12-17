#include <cstddef>
#include <iostream>
#include <vector>

int main()
{
    // maybe long
    size_t size{1};

    // Get vector size from 1st input.
    std::cin >> size;

    // Init zero vec of size n, which will contain the number of coins
    // of each value st. coins[i] is the amount of i-valued coins we have.
    // Organizing the data like this during input processing gives us a better data
    // structure without having to iterate through or sort the vector later unnecessarily.
    std::vector<size_t> coins(size, 0);

    size_t n{1};
    // Keep track of the lowest index with a zero
    // size_t n_min{0};

    // Loop over n inputs
    for (size_t i{0}; i < size; i++)
    {
        std::cin >> n;
        // Add one to the coins vector at index n.
        coins[n]++;

        // If n = n_min -> coins[n_min] gets modified
        // -> increase n_min until a new zero index is found.
        // TODO Check that this is correct and efficient
        // while (coins[n_min] > 0)
        // {
        //     n_min++;
        // }
    }

    // Keep track of the current sum
    size_t sum{1};

    // Alg:
    // Iterate through coins vec adding coin value (i) for each coin of that value (coins[i])
    // until adding more goes over current sum -> missing sum found.
    // TODO Could add more conditions here, or before st. there's a better starting index.
    // Ie. for a coins vector such as {1, 1, 1, 1, 1, 0, 1}, if we know the zero index beforehand,
    // we can start iterating from that index, as the previous ones are trivially summable from each i.
    for (size_t i{0}; i < size; i++)
    {
        std::cout << "i = " << i << "\n";
        for (size_t j{0}; j <= coins[i]; j++)
        {
            // Maybe combine this into for condition
            if (i <= sum)
            {
                sum += i;
            }
        }
    }
    std::cout << sum << "\n";
}
