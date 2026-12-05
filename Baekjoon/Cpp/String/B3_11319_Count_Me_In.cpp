#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 11319 Count Me In
	// 구현
	int n;
	cin >> n;
	cin.ignore();

	while (n--) {
		string s;
		getline(cin, s);

		int con = 0;
		int vow = 0;
		for (char c : s) {
			if (isalpha(c)) {
				char lower_c = tolower(c);
				if (lower_c == 'a' || lower_c == 'e' || lower_c == 'i' || lower_c == 'o' || lower_c == 'u') ++vow;
				else ++con;
			}
		}

		cout << con << " " << vow << '\n';
	}

	return 0;
}
