#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 2998 8진수
	// 수학
	string s;
	cin >> s;

	while (s.size() % 3 != 0) s = "0" + s;

	string ans;
	for (int i = 0; i < s.size(); i += 3) {
		int tmp = (s[i] - '0') * 4 + (s[i + 1] - '0') * 2 + (s[i + 2] - '0') * 1;
		ans += char('0' + tmp);
	}

	cout << ans;

	return 0;
}
