//#include <iostream>
//using namespace std;
//int A[100], B;
//int X[100], N;
//int sum = 0;
//
//void inputArr(int &n);
//void try_b9(int index, int start);
//void printArr(int n);
//
//int main() {
//	cout << "Mang A:" << endl;
//	inputArr(N);
//	cout << "B = "; cin >> B;
//	try_b9(1, 1);
//	return 0;
//}
//
//void inputArr(int &n) {
//	cout << "N phan tu cua mang = "; cin >> n;
//	for (int index = 1; index <= n; index++) {
//		cin >> A[index];
//	}
//}
//
//void try_b9(int index, int start) {
//	for (int jindex = start; jindex <= N; jindex++) {
//		X[index] = jindex;
//		sum += A[jindex];
//		if (sum == B) {
//			printArr(index);
//		}
//		else if (sum < B) {
//			try_b9(index + 1, jindex);
//		}
//		sum -= A[jindex];
//	}
//}
//
//void printArr(int n) {
//	for (int index = 1; index <= n; index++) {
//		cout << A[X[index]];
//	}
//	cout << endl;
//}