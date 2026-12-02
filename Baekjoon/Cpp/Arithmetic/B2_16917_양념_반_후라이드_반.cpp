#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 16917 양념 반 후라이드 반
	// 수학
    long long a, b, c, x, y;
    cin >> a >> b >> c >> x >> y;

    long long ans = a * x + b * y;
    int maxValue = max(x, y);

    for (int i = 0; i <= maxValue; ++i) {
        long long xx = max(0LL, x - i);
        long long yy = max(0LL, y - i);
        long long tmp = 2 * c * i + a * xx + b * yy;
        if (tmp < ans) ans = tmp;
    }

    cout << ans;

	return 0;
}
