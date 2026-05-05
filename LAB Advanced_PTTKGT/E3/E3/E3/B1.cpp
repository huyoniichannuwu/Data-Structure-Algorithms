//#include <iostream>
//using namespace std;
//int dp[100];
//
//int daycontang(int n, int dp[], int arr[]) {
//	for (int index = 0; index < n; index++) {
//		dp[index] = 1;
//	}
//	for (int index = 1; index < n; index++) {
//		for (int jindex = 0; jindex < index; jindex++) {
//			if (arr[index] > arr[jindex]) {
//				dp[index] = max(dp[index], dp[jindex] + 1);
//			}
//		}
//	}
//	//xet toan mang voi do phuc tao O(N), tim ra maxL
//	int maxLength=0;
//	for (int index = 0; index < n; index++) {
//		maxLength = max(maxLength, dp[index]);
//	}
//	return maxLength;
//}
//void input(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//int main() {
//	int n;
//	int A[100];
//	input(n, A);
//	cout<<"Tong lon nhat cua day con tang dai nhat: " << daycontang(n, dp, A);
//
//	return 0;
//}