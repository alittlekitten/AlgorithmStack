#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 11800 Tawla
	// 구현
    int t, a, b;
    cin >> t;

    string dice[6] = { "Yakk", "Doh", "Seh", "Ghar", "Bang", "Sheesh" };
    string doubleDice[6] = { "Habb Yakk", "Dobara", "Dousa", "Dorgy", "Dabash", "Dosh" };

    for (int i = 1; i <= t; ++i) {
        cin >> a >> b;
        if (a < b) swap(a, b);

        cout << "Case " << i << ": ";
        if (a == b) cout << doubleDice[a - 1] << '\n';
        else if (a == 6 && b == 5) cout << "Sheesh Beesh\n";
        else cout << dice[a - 1] << " " << dice[b - 1] << '\n';
    }

	return 0;
}
