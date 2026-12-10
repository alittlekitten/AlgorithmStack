#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 21866 추첨을 통해 커피를 받자
	// 구현
	int score;
	int max_score[9] = { 100, 100, 200, 200, 300, 300, 400, 400, 500 };
	int sum = 0;
	bool isHacker = false;

	for (int i = 0; i < 9; ++i) {
		cin >> score;
		if (score > max_score[i]) isHacker = true;
		sum += score;
	}

	if (isHacker) cout << "hacker";
	else if (sum >= 100) cout << "draw";
	else cout << "none";

	return 0;
}
