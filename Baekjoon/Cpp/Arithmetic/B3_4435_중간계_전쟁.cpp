#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 4435 중간계 전쟁
	// 수학
	int t, input;
	cin >> t;

	int gs[6] = { 1, 2, 3, 3, 4, 10 };
	int ss[7] = { 1, 2, 2, 2, 3, 5, 10 };

	for (int i = 1; i <= t; ++i) {
		int gsSum = 0;
		int ssSum = 0;

		for (int i = 0; i < 6; ++i) {
			cin >> input;
			gsSum += input * gs[i];
		}
		for (int i = 0; i < 7; ++i) {
			cin >> input;
			ssSum += input * ss[i];
		}

		cout << "Battle " << i << ": ";
		if (gsSum > ssSum) cout << "Good triumphs over Evil\n";
		else if (gsSum < ssSum) cout << "Evil eradicates all trace of Good\n";
		else cout << "No victor on this battle field\n";
	}

	return 0;
}
