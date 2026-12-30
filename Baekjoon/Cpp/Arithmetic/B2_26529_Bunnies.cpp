#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 26529 Bunnies
	// 수학
	int n, input;
	int fibo[46] = { 0 };

	fibo[0] = 1;
	fibo[1] = 1;
	for (int i = 2; i <= 45; ++i) fibo[i] = fibo[i - 1] + fibo[i - 2];

	cin >> n;
	while (n--) {
		cin >> input;
		cout << fibo[input] << '\n';
	}

	return 0;
}
