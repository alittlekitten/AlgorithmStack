#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 25495 에어팟
	// 구현
	int n, input;
	int now = 0;
	int cons = 0;
	int batt = 0;

	cin >> n;
	while (n--) {
		cin >> input;
		if (input == now) {
			batt += cons * 2;
			cons *= 2;
		}
		else {
			now = input;
			batt += 2;
			cons = 2;
		}

		if (batt >= 100) {
			now = 0;
			cons = 0;
			batt = 0;
		}
	}

	cout << batt;

	return 0;
}
