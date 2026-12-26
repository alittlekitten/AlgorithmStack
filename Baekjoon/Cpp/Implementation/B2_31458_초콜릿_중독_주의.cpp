#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 31458 !!초콜릿 중독 주의!!
	// 구현
	int t;
	string s;
	cin >> t;

	while (t--) {
		cin >> s;

		int idx = -1;

		for (int i = 0; i < s.size(); ++i) {
			if (s[i] == '0' || s[i] == '1') {
				idx = i;
				break;
			}
		}

		int l = idx;
		int r = s.size() - idx - 1;

		int ans = s[idx] - '0';
		if (r > 0) ans = 1;
		if (l % 2 == 1) ans = 1 - ans;

		cout << ans << '\n';
	}

	return 0;
}
