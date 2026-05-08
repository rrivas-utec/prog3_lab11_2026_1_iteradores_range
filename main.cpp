#include <iostream>
#include <ranges>
#include <vector>
#include <algorithm>
#include <fstream>

int main()
{
    using namespace std::ranges;
    for (const auto& i : views::iota(1, 11))
    {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
    std::vector vec {10, 4, 2, 3, 5, 8};
    auto r1 = vec
        | views::filter([](const auto& i) { return i % 2 == 0; });

    for (const auto& i : r1) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;

    auto r2 = views::iota(1, 10000)
        | views::take(100)
        | views::filter([](const auto& i) { return i % 11 == 0; })
        | views::transform([](const auto& i) { return i + 1; });

    std::ranges::copy(r2, std::ostream_iterator<int>(std::cout, " "));
    std::cout << std::endl;
    for (const auto& i : r2) std::cout << i << " ";
    std::cout << std::endl;

    std::ifstream file("data.txt");
    std::vector<int> v;
    std::copy(
        std::istream_iterator<int>(file),
        std::istream_iterator<int>(),
        back_inserter(v));

    std::ranges::copy(v, std::ostream_iterator<int>(std::cout, " "));

    return 0;
}
