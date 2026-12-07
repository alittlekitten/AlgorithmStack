#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	// 6841 I Speak TXTMSG
	// 구현
	string s;
	while (1) {
		cin >> s;
		if (s == "TTYL") {
			cout << "talk to you later" << endl;
			break;
		}
		else if (s == "CU") cout << "see you" << '\n';
		else if (s == ":-)") cout << "I’m happy" << '\n';
		else if (s == ":-(") cout << "I’m unhappy" << '\n';
		else if (s == ";-)") cout << "wink" << '\n';
		else if (s == ":-P") cout << "stick out my tongue" << '\n';
		else if (s == "(~.~)") cout << "sleepy" << '\n';
		else if (s == "TA") cout << "totally awesome" << '\n';
		else if (s == "CCC") cout << "Canadian Computing Competition" << '\n';
		else if (s == "CUZ") cout << "because" << '\n';
		else if (s == "TY") cout << "thank-you" << '\n';
		else if (s == "YW") cout << "you’re welcome" << '\n';
		else cout << s << '\n';
	}

	return 0;
}
