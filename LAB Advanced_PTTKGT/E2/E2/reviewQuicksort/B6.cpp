//#include <iostream>
//using namespace std;
//
//double power(int a, int n) {
//	if (n == 0) return 1;
//	if (n == 1) return a;
//
//	//a^n = a^ (n/2)
//	int temp = power(a, n / 2);
//
//	//so chan
//	if (n % 2 == 0) {
//		return temp * temp;
//	}
//	//so le
//	else {
//		return a * temp * temp;
//	}
//}
//
//int main() {
//	int a, n;
//	cin >> a >> n;
//	cout << power(a, n);
//	return 0;
//}