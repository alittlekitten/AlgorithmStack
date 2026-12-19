#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 21567 숫자의 개수 2
	// 수학
	long long a, b, c;
	cin >> a >> b >> c;

	long long mul = a * b * c;
	string s = to_string(mul);

	int cnt[10] = { 0 };
	for (char c : s) ++cnt[c - '0'];
	for (int i = 0; i < 10; ++i) cout << cnt[i] << '\n';

	return 0;
}
