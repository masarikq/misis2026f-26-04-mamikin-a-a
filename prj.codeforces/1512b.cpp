#include <iostream>
#include <vector>
#include <string>

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n;
        std::cin >> n;

        std::vector<std::string> a(n);

        int r1 = -1, c1 = -1;
        int r2 = -1, c2 = -1;

        for (int i = 0; i < n; i++) {
            std::cin >> a[i];

            for (int j = 0; j < n; j++) {
                if (a[i][j] == '*') {
                    if (r1 == -1) {
                        r1 = i;
                        c1 = j;
                    } else {
                        r2 = i;
                        c2 = j;
                    }
                }
            }
        }

        if (r1 == r2) {
            int r = (r1 + 1) % n;
            a[r][c1] = '*';
            a[r][c2] = '*';
        } else if (c1 == c2) {
            int c = (c1 + 1) % n;
            a[r1][c] = '*';
            a[r2][c] = '*';
        } else {
            a[r1][c2] = '*';
            a[r2][c1] = '*';
        }

        for (int i = 0; i < n; i++) {
            std::cout << a[i] << '\n';
        }
    }

    return 0;
}