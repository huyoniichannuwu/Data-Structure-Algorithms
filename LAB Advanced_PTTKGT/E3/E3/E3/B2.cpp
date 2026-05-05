//#include <iostream>
//using namespace std;
//
//void input(int& n, int arr[]);
//int dpB2(int n, int arr[], int dp[]);
//
//int main() {
//	int n, A[100], dp[100];
//	input(n, A);
//	cout<<"Tong lon nhat cua day con trong mang A: "<< dpB2(n, A, dp);
//
//	return 0;
//}
//
//void input(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//
//int dpB2(int n, int arr[], int dp[]) {
//	dp[0] = arr[0];
//	dp[1] = arr[1];
//	for (int index = 2; index < n; index++) {
//		dp[index] = max(dp[index - 1], (dp[index - 2] + arr[index]));
//	}
//	return dp[n-1]; //phan tu cuoi mang
//}