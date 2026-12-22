#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 4583 거울상
	// 구현
	string s;
	while (cin >> s) {
		if (s == "#") break;
		string ans = "";
		bool chk = true;

		for (char c : s) {
			if (c == 'b') ans += 'd';
			else if (c == 'd') ans += 'b';
			else if (c == 'p') ans += 'q';
			else if (c == 'q') ans += 'p';
			else if (c == 'i' || c == 'o' || c == 'v' || c == 'w' || c == 'x') ans += c;
			else {
				chk = false;
				break;
			}
		}

		if (!chk) cout << "INVALID\n";
		else {
			reverse(ans.begin(), ans.end());
			cout << ans << '\n';
		}
	}

	return 0;
}
