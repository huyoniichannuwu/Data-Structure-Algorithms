//#include <iostream>
//using namespace std;
//int n, k, X[100];
//
//void print() {
//	for (int index = 1; index <= k; index++) {
//		cout << X[index];
//	}
//	cout << endl;
//}
//void tryC(int index);
//
//int main() {
//	
//	cout << "n = "; cin >> n;
//	cout << "k = "; cin >> k;
//	cout << "Cau hinh sinh to hop chap " << k << " cua " << n << ":" << endl;
//	tryC(1);
//
//	return 0;
//}
//
//
//void tryC(int index) {
//	for (int jindex = X[index - 1] + 1; jindex <= n - k + index; jindex++) {
//		X[index] = jindex;
//		if (index == k) {
//			print();
//		}
//		else {
//			tryC(index + 1);
//		}
//	}
//}