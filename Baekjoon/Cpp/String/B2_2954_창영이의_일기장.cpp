#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c) {
	return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 2954 창영이의 일기장
	// 문자열
    string s;
    if (!getline(cin, s)) return 0;

    string ans;
    ans.reserve(s.size());

    for (int i = 0; i < s.size(); ++i) {
        ans += s[i];
        if (isVowel(s[i])) i += 2;
    }

    cout << ans;

    return 0;
}
