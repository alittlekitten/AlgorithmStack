#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 26768 H4x0r
	// 구현
	string s;
	string ans = "";
	cin >> s;

	for (char c : s) {
		if (c == 'a') ans += '4';
		else if (c == 'e') ans += '3';
		else if (c == 'i') ans += '1';
		else if (c == 'o') ans += '0';
		else if (c == 's') ans += '5';
		else ans += c;
	}

	cout << ans;

	return 0;
}
