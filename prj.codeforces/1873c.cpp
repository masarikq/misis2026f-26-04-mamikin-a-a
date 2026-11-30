#include <iostream>
#include <string>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int ans = 0;

        for (int i = 0; i < 10; i++) {
            std::string s;
            std::cin >> s;

            for (int j = 0; j < 10; j++) {
                if (s[j] == 'X') {
                    int ring = i;

                    if (j < ring) ring = j;
                    if (9 - i < ring) ring = 9 - i;
                    if (9 - j < ring) ring = 9 - j;

                    ans += ring + 1;
                }
            }
        }

        std::cout << ans << '\n';
    }

    return 0;
}