#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 9723 Right Triangle
	// 수학
	int t;
	int arr[3] = { 0 };
	string ans;

	cin >> t;
	for (int i = 1; i <= t; ++i) {
		cin >> arr[0] >> arr[1] >> arr[2];
		string ans = "YES";
		sort(arr, arr + 3);
		if (arr[2] * arr[2] != arr[0] * arr[0] + arr[1] * arr[1]) ans = "NO";
		cout << "Case #" << i << ": " << ans << '\n';
	}

	return 0;
}
