#include <cstddef>
#include <iostream>
#include <vector>

void recSum(const std::vector<size_t> &v_coins, std::vector<size_t> &v_used)
{
    for
}

int main()
{
    size_t n{1};

    // maybe long
    size_t x{1};

    std::cin >> n;
    std::vector<size_t> coins(n, 0);

    for (size_t i{0}; i < n; i++)
    {
        std::cin >> x;
        coins[i] = x;
    }

    size_t sum{0};
    // size_t coin_sum{0};

    // std::vector<size_t> lambdas(n, 0);
    size_t coin_sum{0};
    // size_t last_coin{0};
    // size_t last_ind{0};
    // std::vector<size_t> coins_added;
    std::vector<size_t> coins_used;

    std::cout << "sum = " << sum << "\n";

    for (size_t i{0}; i < n; i++)
    {
        if (coins[i] == sum)
        {
            sum++;
            break;
        }
        // for (size_t j{i}; j < n; j++)
        // {
        // }
    }

    //
    // while (true)
    // {
    //     // for (size_t i{0}; i < n; i++)
    //     size_t i{0};
    //     while (i < n)
    //     {
    //         for (size_t j{i}; j < n; j++)
    //         {
    //             if (coin_sum + coins[j] == sum)
    //             {
    //                 sum++;
    //                 std::cout << "sum = " << sum << "\n";
    //                 break;
    //             }
    //             else
    //             {
    //                 // if (coin_sum > sum)
    //                 // {
    //                 //     coin_sum -= last_coin;
    //                 // }
    //                 // if (coin_sum + coins[i] < sum)
    //                 // {
    //                 //     coin_sum += coins[i];
    //                 //     last_coin = coins[i];
    //                 // last_ind = i;
    //                 // i++;
    //                 // }
    //             }
    //         }
    //
    //         i++;
    //         std::cout << "i = " << i << "\n";
    //     }
    //     if (coin_sum != sum)
    //     {
    //         std::cout << sum << "\n";
    //         break;
    //     }
    // }
}
