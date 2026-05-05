////b2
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
//void b2(int n, int arr[]) {
//	int sum = 0;
//	int num1 = 0, num2 = 0;
//	for (int index = 0; index < n; index++) {
//		if (index % 2 == 0) {
//			num1 = num1 * 10 + arr[index];
//		}
//		else {
//			num2 = num2 * 10 + arr[index];
//		}
//	}
//	sum = num1 + num2;
//	cout << "Ta co 2 so tao tu cac phan tu trong mang nho nhat trong mang A la " << num1 << " va " << num2 << endl;
//	cout << "Tong cua 2 so nho nhat la: "<< sum << endl;
//}
//int main() {
//	int n, A[100];
//	input(n, A);
//	bubbleSort(n, A);
//	print(n, A);
//	b2(n, A);
//
//	return 0;
//}