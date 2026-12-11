#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 2975 Transactions
	// 수학
    int a, b;
    char c;

    while (cin >> a >> c >> b) {
        if (a == 0 && c == 'W' && b == 0) break;
        int bal = (c == 'W') ? (a - b) : (a + b);

        if (bal < -200) cout << "Not allowed\n";
        else cout << bal << '\n';
    }

	return 0;
}
