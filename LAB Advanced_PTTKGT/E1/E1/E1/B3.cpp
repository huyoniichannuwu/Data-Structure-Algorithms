////B3
//
//#include <iostream>
//using namespace std;
//
//int sumR(int x) {
//	if (x < 0) {
//		cout << "so khong thuoc phan duong" << endl;
//	}
//	if (x == 0) {
//		return 0;
//	}
//	int digit = x % 10;
//	return digit + sumR(x / 10);
//}
//
//int main() {
//	int x;
//	cout << "x = "; cin >> x;
//	cout<<sumR(x);
//
//	return 0;
//}