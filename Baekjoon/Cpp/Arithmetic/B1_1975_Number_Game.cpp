#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 1975 Number Game
	// 수학
    int t, n;
    cin >> t;

    for (int i = 0; i < t; ++i) {
        cin >> n;
        int ans = 0;

        for (int i = 2; i <= n; ++i) {
            int tmp = n;
            while (tmp % i == 0) {
                ++ans;
                tmp /= i;
            }
        }
        cout << ans << '\n';
    }

	return 0;
}
