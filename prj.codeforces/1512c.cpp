#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int a, b;
        std::cin >> a >> b;

        std::string s;
        std::cin >> s;

        int n = s.size();
        bool ok = true;

        for (int i = 0; i < n / 2; i++) {
            int j = n - 1 - i;

            if (s[i] != '?' && s[j] != '?' && s[i] != s[j]) {
                ok = false;
            } else if (s[i] == '?') {
                s[i] = s[j];
            } else {
                s[j] = s[i];
            }
        }

        for (int i = 0; i < n; i++) {
            if (s[i] == '0') a--;
            if (s[i] == '1') b--;
        }

        for (int i = 0; i < n / 2; i++) {
            int j = n - 1 - i;

            if (s[i] == '?' && a >= 2) {
                s[i] = s[j] = '0';
                a -= 2;
            } else if (s[i] == '?' && b >= 2) {
                s[i] = s[j] = '1';
                b -= 2;
            } else if (s[i] == '?') {
                ok = false;
            }
        }

        if (n % 2 == 1 && s[n / 2] == '?') {
            if (a > 0) {
                s[n / 2] = '0';
                a--;
            } else if (b > 0) {
                s[n / 2] = '1';
                b--;
            } else {
                ok = false;
            }
        }

        if (!ok || a != 0 || b != 0) {
            std::cout << -1 << '\n';
        } else {
            std::cout << s << '\n';
        }
    }

    return 0;
}