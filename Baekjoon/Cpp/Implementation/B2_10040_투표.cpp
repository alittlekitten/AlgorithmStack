#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 10040 투표
	// 구현
	int n, m, input;
	cin >> n >> m;

	int arr[1001] = { 0 };
	for (int i = 0; i < n; ++i) cin >> arr[i];

	int cost[1001] = { 0 };
	for (int i = 0; i < m; ++i) {
		cin >> input;
		for (int j = 0; j < n; ++j) {
			if (arr[j] <= input) {
				cost[j]++;
				break;
			}
		}
	}

	int idx = 0;
	for (int i = 1; i < n; ++i) {
		if (cost[i] > cost[idx]) idx = i;
	}

	cout << idx + 1;

	return 0;
}
