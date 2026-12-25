#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 16546 Missing Runners
	// 수학
	int n, tmp;
	cin >> n;

	bool chk[32769] = { 0 };
	chk[0] = true;

	for (int i = 0; i < n - 1; ++i) {
		cin >> tmp;
		chk[tmp] = true;
	}

	for (int i = 1; i <= n; ++i) {
		if (!chk[i]) {
			cout << i << '\n';
			break;
		}
	}

	return 0;
}
