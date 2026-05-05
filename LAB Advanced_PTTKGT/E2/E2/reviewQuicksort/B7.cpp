//#include <iostream>
//using namespace std;
//
//void inputArr(int& n, int arr[]);
//int countK(int arr[], int k, int left, int right);
//int countXY(int arr[], int x, int y, int left, int right);
//
//int main() {
//	int arr[100];
//	int n, k, x, y;
//	inputArr(n, arr);
//	cout << "k = "; cin >> k;
//	cout << "Co tat ca " << countK(arr, k, 0, n - 1) << " so bang k (" << k << ")" << endl;;
//	cout << "nhap x va y: "; cin >> x >> y;
//	cout<<"("<<x<<"< result < " <<y<<"), result = "<<countXY(arr, x, y, 0, n - 1)<<endl;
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
//int countK(int arr[], int k, int left, int right) {
//	if (left == right) {
//		return (arr[left] == k) ? 1 : 0;
//	}
//	int mid = (left + right) / 2;
//	int countLeft = countK(arr, k, left, mid);
//	int countRight = countK(arr, k, mid + 1, right);
//
//	return countLeft + countRight;
//}
//
//int countXY(int arr[], int x, int y, int left, int right) {
//	if (left == right) {
//		return (x < arr[left] && arr[left] < y) ? 1 : 0;
//	}
//	int mid = (left + right) / 2;
//	int countLeft = countXY(arr, x, y, left, mid);
//	int countRight = countXY(arr, x, y, mid + 1, right);
//
//	return countLeft + countRight;
//}