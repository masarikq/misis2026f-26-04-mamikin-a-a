#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int diff = 0;
    int lastSide = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'R') {
            diff++;
        } else {
            diff--;
        }

        if (diff > 0) {
            if (lastSide == -1) {
                ans++;
            }
            lastSide = 1;
        } else if (diff < 0) {
            if (lastSide == 1) {
                ans++;
            }
            lastSide = -1;
        }
    }

    std::cout << ans << '\n';

    return 0;
}