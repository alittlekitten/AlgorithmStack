#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 13163 닉네임에 갓 붙이기
	// 문자열
	int n;
	string s;

	cin >> n;
	cin.ignore();

	while (n--) {
		getline(cin, s);
		int cnt = 0;
		for (int i = 0; i < s.size(); ++i) {
			++cnt;
			if (s[i] == ' ') break;
		}
		cout << "god";

		for (int i = cnt; i < s.size(); ++i) {
			if (s[i] != ' ') cout << s[i];
		}
		cout << '\n';
	}

	return 0;
}
