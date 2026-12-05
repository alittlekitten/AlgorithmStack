#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 23972 악마의 제안
	// 수학
	long long k, n;
	cin >> k >> n;

	if (n == 1) {
		cout << -1;
		return 0;
	}

	long long ans = (k * n) / (n - 1);
	if (k * n % (n - 1) != 0) ++ans;

	cout << ans;

	return 0;
}
