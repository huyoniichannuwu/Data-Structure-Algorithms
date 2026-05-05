//#include <iostream>
//using namespace std;
//
//void mySwap(int& a, int& b) {
//	int tmp = a;
//	a = b;
//	b = tmp;
//}
//void input(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//
//}
//void print(int n, int arr[]) {
//	cout << "Mang sau khi sort: " << endl;
//	for (int index = 0; index < n; index++) {
//		cout << arr[index] << " ";
//	}
//	cout << endl;
//}
//void bubbleSort(int n, int arr[]) {
//	for (int index = n - 1; index > 0; index--) {
//		for (int jindex = 0; jindex <= index - 1; jindex++) {
//			if (arr[jindex] > arr[jindex + 1]) {
//				mySwap(arr[jindex], arr[jindex + 1]);
//			}
//		}
//	}
//}
//int b1(int n, int arr[]) {
//	int sum = 0;
//	for (int index = 0; index < n; index++) {
//		sum += arr[index] * index;
//	}
//	return sum;
//}
//
//int main() {
//	int n, A[100];
//	input(n, A);
//	bubbleSort(n, A);
//	print(n, A);
//	cout<<"Tong lon nhat theo A[i] * i: " << b1(n, A);
//
//	return 0;
//}