#include <iostream>

int main() {
    int n, k;
    std::cin >> n >> k;

    int ans = -1000000000;

    for (int i = 0; i < n; i++) {
        int f, t;
        std::cin >> f >> t;

        int pleasure = f;

        if (t > k) {
            pleasure = f - (t - k);
        }

        if (pleasure > ans) {
            ans = pleasure;
        }
    }

    std::cout << ans << '\n';

    return 0;
}