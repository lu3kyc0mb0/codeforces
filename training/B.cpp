#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    std::cin >> n >> k;
    std::vector<int> t(n);
    for (int& time : t) std::cin >> time;

    auto good = [k](int pause) { return pause % k == 0; };
    int total = 0;
    for (int i = 1; i < n; ++i)
        total += good(t[i] - t[i - 1]);

    int best = 0;
    for (int i = 1; i < n - 1; ++i) {
        int score = total;
        score -= good(t[i] - t[i - 1]);
        score -= good(t[i + 1] - t[i]);
        score += good(t[i + 1] - t[i - 1]);
        best = std::max(best, score);
    }
    std::cout << best << '\n';
}
