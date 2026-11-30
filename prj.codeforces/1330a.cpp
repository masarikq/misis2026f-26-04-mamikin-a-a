#include <iostream>
#include <vector>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, x;
        std::cin >> n >> x;

        std::vector<bool> used(205, false);

        for (int i = 0; i < n; i++) {
            int a;
            std::cin >> a;
            used[a] = true;
        }

        int ans = 0;

        for (int i = 1; i <= n + x; i++) {
            if (used[i]) {
                ans = i;
            } 
            else if (x > 0) {
                x--;
                ans = i;
            } 
            else {
                break;
            }
        }

        std::cout << ans << '\n';
    }

    return 0;
}