//#include <iostream>
//using namespace std;
//
//void inputArr(int& n, int arr[]);
//int sum(int arr[], int left, int right);
//
//int main() {
//	int arr[100];
//	int n;
//	inputArr(n, arr);
//	float result = (float)(sum(arr, 0, n - 1)) / n;
//	cout << "Trung binh cua mang tren: " << result;
//
//	return 0;
//}
//
//void inputArr(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//int sum(int arr[], int left, int right) {
//	if (left == right) {
//		return arr[right];
//	}
//	int mid = (left + right) / 2;
//	int sumLeft = sum(arr, left, mid);
//	int sumRight = sum(arr, mid + 1, right);
//
//	return sumLeft + sumRight;
//}