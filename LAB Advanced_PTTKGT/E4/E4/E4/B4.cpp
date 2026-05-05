//
//#include <string>
//#include <iostream>
//using namespace std;
//void b4(int n, int frequent[26], string s) {		//26 ki tu A-Z
//	for (int index = 0; index < 26; index++) {
//		frequent[index] = 0;
//	}
//
//	cout << "Nhap chuoi ki tu: ";
//	cin >> s;	//AAABBC
//
//	for (int index = 0; index < s.length(); index++) {	//duyet
//		frequent[s[index] - 'A']++;
//	}
//	int maxString = frequent[0];
//	for (int index = 0; index < 26; index++) {
//		if (frequent[index] > maxString) {
//			maxString = frequent[index];
//		}
//	}
//
//	if (maxString <= (n + 1) / 2) {		//logic chinh
//		cout << "Yes";
//	}
//	else {
//		cout << "No";
//	}
//}
//int main()
//{
//	string s;
//	int f[26];
//	int n;
//	cout << "Co bao nhiu ki tu: "; cin >> n;
//	b4(n, f, s);
//	
//	return 0;
//}
//
