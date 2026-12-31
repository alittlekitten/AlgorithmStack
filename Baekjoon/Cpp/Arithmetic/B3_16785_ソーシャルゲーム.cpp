#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 16785 ソーシャルゲーム (Social Game)
	// 수학
	int a, b, c;
	int coin = 0;
	int ans = 0;
	cin >> a >> b >> c;

	while (coin < c) {
		coin += a;
		++ans;
		if (ans % 7 == 0) coin += b;
	}

	cout << ans;

	return 0;
}
