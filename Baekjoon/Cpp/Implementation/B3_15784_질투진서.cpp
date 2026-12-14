#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 15784 질투진서
	// 구현
	int n, a, b;
	int arr[1001][1001] = { 0 };
	cin >> n >> a >> b;

	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j) cin >> arr[i][j];
	}

	int target = arr[a][b];
	bool chk = false;

	for (int i = 1; i <= n; ++i) {
		if (arr[a][i] > target || arr[i][b] > target) {
			chk = true;
			break;
		}
	}

	if (chk) cout << "ANGRY";
	else cout << "HAPPY";

	return 0;
}
