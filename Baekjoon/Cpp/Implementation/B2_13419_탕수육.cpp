#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 13419 탕수육
	// 구현
	int t;
	cin >> t;

	while (t--) {
		string s;
		cin >> s;

		string even = "";
		string odd = "";

		for (int i = 0; i < s.size(); ++i) {
			if (i % 2 == 0) even += s[i];
			else odd += s[i];
		}

		if (s.size() % 2) {
			cout << even + odd << '\n';
			cout << odd + even << '\n';
		}
		else {
			cout << even << '\n';
			cout << odd << '\n';
		}
	}

	return 0;
}
