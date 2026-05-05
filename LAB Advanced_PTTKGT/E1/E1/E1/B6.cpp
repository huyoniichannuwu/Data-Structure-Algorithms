//#include <iostream>
//using namespace std;
//int n, k, X[100], myArray[100];
//int C[100];  
//
//void input(int& n, int arr[]);
//void output(int n, int arr[]);
//void swap(int& a, int& b);
//void selectionSort(int n, int arr[]);
//void tryC(int index);
//void print();
//
//
//int main() {
//	
//	input(n, myArray);
//	selectionSort(n, myArray);
//	cout << "Mang da sort: " << endl;
//	output(n, myArray);
//	cout << endl;
//	cout << "k = "; cin >> k;
//	tryC(1);
//
//	return 0;
//}
//
//void input(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 1; index <= n; index++) {
//		cin >> arr[index];
//	}
//}
//void output(int n, int arr[]) {
//	for (int index = 1; index <= n; index++) {
//		cout << arr[index] << " ";
//	}
//}
//void swap(int &a, int &b) {
//	int tmp = a;
//	a = b;
//	b = tmp;
//}
//
//void selectionSort(int n, int arr[]) {
//	for (int index = 1; index < n; index++) {
//		for (int jindex = index + 1; jindex <= n; jindex++) {
//			if (arr[index] > arr[jindex]) {
//				swap(arr[index], arr[jindex]);
//			}
//		}
//	}
//}
//void print() {
//	for (int index = 1; index <= k; index++) {
//		cout << C[index];
//	}
//	cout << endl;
//}
//
//void tryC(int index) {
//	for (int jindex = X[index - 1] +1; jindex <= n-k+index; jindex++) {
//		X[index] = jindex;
//		C[index] = myArray[jindex];
//
//		if (index == k) {
//			print();
//		}
//		else {
//			tryC(index + 1);
//		}
//	}
//}