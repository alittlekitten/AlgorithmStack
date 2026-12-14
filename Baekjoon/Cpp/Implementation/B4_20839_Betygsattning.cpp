#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 20839 Betygsättning
	// 구현
	int x, y, z, x2, y2, z2;
	cin >> x >> y >> z >> x2 >> y2 >> z2;

	if (x2 >= x && y2 >= y && z2 >= z) cout << 'A';
	else if (x2 * 2 >= x && y2 >= y && z2 >= z) cout << 'B';
	else if (y2 >= y && z2 >= z) cout << 'C';
	else if (y2 * 2 >= y && z2 >= z) cout << 'D';
	else cout << 'E';

	return 0;
}
