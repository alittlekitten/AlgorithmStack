#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 9469 폰 노이만
	// 수학
	int p, n; 
	double d, a, b, f;
	cin >> p;

	while (p--) {
		cin >> n >> d >> a >> b >> f;
		double tmp = d / (a + b);

		cout << fixed;
		cout.precision(6);
		cout << n << ' ' << f * tmp << '\n';
	}

	return 0;
}
