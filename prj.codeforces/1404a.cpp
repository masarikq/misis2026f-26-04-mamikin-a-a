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

        bool ok = true;

        for (int i = 0; i < k; i++) {
            char c = '?';

            for (int j = i; j < n; j += k) {
                if (s[j] != '?') {
                    if (c != '?' && c != s[j]) {
                        ok = false;
                    }
                    c = s[j];
                }
            }
        }

        int zero = 0;
        int one = 0;

        for (int i = 0; i < k; i++) {
            char c = '?';

            for (int j = i; j < n; j += k) {
                if (s[j] != '?') {
                    c = s[j];
                }
            }

            if (c == '0') zero++;
            if (c == '1') one++;
        }

        if (zero > k / 2 || one > k / 2) {
            ok = false;
        }

        if (ok) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    }

    return 0;
}