//#include <iostream>
//#include <string>
//using namespace std;
//string str1, str2;
//int n, m;
//int dp[100][100];
//
//void input(string& str);
//int longestStringValue();
//
//int main() {
//	
//	cout << "Do dai n cua str1: "; cin >> n;
//	input(str1);
//	cout << "Do dai m cua str2: "; cin >> m;
//	input(str2);
//	cout << "Chuoi con chung co do dai lon nhat la: " << longestStringValue();
//
//	return 0;
//}
//
//void input(string& str) {
//	cout << "Nhap chuoi ki tu: "; cin >> str;
//}
//
//int longestStringValue() {
//	for (int index = 0; index <= n; index++) {
//		dp[index][0] = 0;
//	}
//	for (int index = 0; index <= m; index++) {
//		dp[0][index] = 0;
//	}
//
//	for (int index = 1; index <= n; index++) {
//		for (int jindex = 1; jindex <= m; jindex++) {
//			if (str1[index - 1] == str2[jindex - 1]) {
//				dp[index][jindex] = dp[index - 1][jindex - 1] + 1;
//			}
//			else {
//				dp[index][jindex] = max(dp[index - 1][jindex], dp[index][jindex - 1]);
//			}
//		}
//	}
//	return dp[n][m];
//}