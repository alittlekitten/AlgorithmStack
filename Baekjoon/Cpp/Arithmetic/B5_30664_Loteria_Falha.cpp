#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 30664 Loteria Falha
	// 수학
	string s;
	while (cin >> s && s != "0") {
		int tmp = 0;
		for (char c : s) tmp = (tmp * 10 + (c - '0')) % 42;

		if (tmp == 0) cout << "PREMIADO\n";
		else cout << "TENTE NOVAMENTE\n";
	}

	return 0;
}
