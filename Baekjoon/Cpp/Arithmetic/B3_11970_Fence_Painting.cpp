#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 11970 Fence Painting
	// 수학
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	cout << (b - a) + (d - c) - max(0, min(b, d) - max(a, c));

	return 0;
}
