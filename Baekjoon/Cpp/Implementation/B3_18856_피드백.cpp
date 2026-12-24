#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 18856 피드백
	// 구현
	int n;
	cin >> n;
	cout << n << '\n';

	for (int i = 1; i < n; ++i) cout << i << " ";
	cout << 997;

	return 0;
}
