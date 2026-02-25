#include <iostream>
#include <vector>

int main()
{
    auto n = int();
    std::cin >> n;

    auto A = std::vector<int>(n);
    for (auto& i : A)
        std::cin >> i;

    auto singl = n - 1;
    auto doubl = n - 1;

    while (true) {
        singl = A[singl];
        doubl = A[A[doubl]];

        // std::cout << "s: " << singl << " d: " << doubl << std::endl;

        if (singl == doubl)
            break;
    }

    std::cout << std::endl;

    singl = n - 1;
    while (true) {
        if (singl == doubl)
            break;

        singl = A[singl];
        doubl = A[doubl];

        // std::cout << "s: " << singl << " d: " << doubl << std::endl;
    }

    std::cout << singl;
}
