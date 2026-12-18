#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 3554 Enigmatic Device
	// 구현
	int n, t, k, l, r;
	int arr[50001] = { 0 };
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> arr[i];

	cin >> t;
	while (t--) {
		cin >> k >> l >> r;

		if (k == 1) {
			for (int i = l; i <= r; ++i) arr[i] = (arr[i] * arr[i]) % 2010;
		}
		else if (k == 2) {
			long long sum = 0;
			for (int i = l; i <= r; ++i) sum += arr[i];
			cout << sum << '\n';
		}
	}

	return 0;
}
