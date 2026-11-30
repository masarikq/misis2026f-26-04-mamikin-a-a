#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n, k;
        std::cin >> n >> k;

        std::string s;
        std::cin >> s;

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'B') {
                ans++;
                i += k - 1;
            }
        }

        std::cout << ans << '\n';
    }

    return 0;
}