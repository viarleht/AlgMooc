#include <cstddef>
#include <iostream>
#include <vector>

struct CLL
{
    size_t num;
    struct CLL *next;
};


int main()
{
    // Get number of children n from input
    size_t n{1};

    std::cin >> n;



    std::vector<size_t> numbers(n);

    for (size_t i{0}; i < n; i++)
    {
        numbers[i] = i;
    }

    // Alg:
    size_t start{1};
    for (size_t i{0}; i < n; ++i)
    {
        //
    }
}
