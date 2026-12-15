#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 32068 보물 찾기
	// 수학
	int t;
	cin >> t;

	for (int i = 0; i < t; ++i) {
		long long l, r, s;
		cin >> l >> r >> s;
		cout << min((s - l) * 2 + 1, (r - s) * 2) << '\n';
	}

	return 0;
}
