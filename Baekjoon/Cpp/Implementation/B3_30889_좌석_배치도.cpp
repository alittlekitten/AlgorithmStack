#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 30889 좌석 배치도
	// 구현
	int n;
	string s;
	vector<string> v(10, string(20, '.'));
	cin >> n;

	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		int row = s[0] - 'A';
		int col = stoi(s.substr(1)) - 1;
		v[row][col] = 'o';
	}

	for (int i = 0; i < 10; ++i) cout << v[i] << '\n';

	return 0;
}
