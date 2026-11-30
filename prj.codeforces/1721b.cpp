#include <iostream>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, m, sx, sy, d;
        std::cin >> n >> m >> sx >> sy >> d;

        if ((sx - 1 > d && m - sy > d) ||
            (sy - 1 > d && n - sx > d)) {
            std::cout << n + m - 2 << '\n';
        } else {
            std::cout << -1 << '\n';
        }
    }

    return 0;
}