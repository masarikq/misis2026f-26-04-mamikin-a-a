#include <iostream>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int a, b, c;
        std::cin >> a >> b >> c;

        int d = a - b;

        if (d < 0) {
            d = -d;
        }

        int ans = (d + 2 * c - 1) / (2 * c);

        std::cout << ans << '\n';
    }

    return 0;
}