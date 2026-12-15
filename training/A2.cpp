#include <cstdlib>
#include <iostream>

int main() {
    long long n, k;
    std::cin >> n >> k;

    long long mirror = 2 * n + 1 - k;
    std::cout << std::abs(k - mirror) - 1 << '\n';
}
