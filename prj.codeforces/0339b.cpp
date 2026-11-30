#include <iostream>
#include <vector>

int main() {
    int n, m;
    std::cin >> n >> m;

    int current = 1;
    long long ans = 0;

    for (int i = 0; i < m; i++) {
        int a;
        std::cin >> a;

        if (a >= current) {
            ans += a - current;
        } else {
            ans += n - current + a;
        }

        current = a;
    }

    std::cout << ans << '\n';

    return 0;
}