#include <algorithm>
#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    long long m;
    std::cin >> n >> m;

    long long low = 1, high = m;
    for (int i = 1; i < n; ++i) {
        long long sum;
        std::cin >> sum;
        long long next_low = std::max(1LL, sum - high);
        long long next_high = std::min(m, sum - low);
        if (next_low > next_high) {
            std::cout << 0 << '\n';
            return 0;
        }
        low = next_low;
        high = next_high;
    }
    std::cout << high - low + 1 << '\n';
}
