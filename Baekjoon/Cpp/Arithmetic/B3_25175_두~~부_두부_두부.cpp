#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 25175 두~~부 두부 두부
	// 수학
	int n, m, k;
	cin >> n >> m >> k;

	int ans = (m - 1 + (k - 3)) % n;
	if (ans < 0) ans += n;

	cout << ans + 1;

	return 0;
}
