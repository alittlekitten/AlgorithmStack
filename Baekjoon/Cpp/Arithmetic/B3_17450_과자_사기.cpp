#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 17450 과자 사기
	// 수학
	int p, w;
	char snacks[3] = { 'S', 'N', 'U' };
	double maxEff = -1.0;
	char ans = 'S';

	for (int i = 0; i < 3; ++i) {
		cin >> p >> w;
		int tp = p * 10;
		if (tp >= 5000) tp -= 500;

		double eff = (double)w * 10 / tp;
		if (eff > maxEff) {
			maxEff = eff;
			ans = snacks[i];
		}
	}

	cout << ans;

	return 0;
}
