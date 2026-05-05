////tim index va arr[index] cua so duong dau tien va so nguyen to cuoi cung
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//void input(int arr[], int& n);
//void output(int firstPositive, int FPIndex, int lastPrime, int LPIndex);
//bool isPrime(int n);
//void firstPositiveAndlastPrime(int arr[], int left, int right, int& firstPositive, int& firstPosIndex, int& lastPrime, int& lastPrimeIndex);
//
//int main() {
//	int A[100];
//	int n;
//	input(A, n);
//	int firstPositive = -1;
//	int lastPrime = -1;
//	int firstPosIndex = -1;
//	int lastPrimeIndex = -1;
//	firstPositiveAndlastPrime(A, 0, n - 1, firstPositive, firstPosIndex, lastPrime, lastPrimeIndex);
//	output(firstPositive, firstPosIndex, lastPrime, lastPrimeIndex);
//
//	return 0;
//}
//
//void input(int arr[], int& n) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//void output(int firstPositive, int FPIndex, int lastPrime, int LPIndex) {
//	if (FPIndex != -1) {
//		cout << "First Positive element: " << firstPositive << " (Index: " << FPIndex << ")" << endl;
//	}
//	else {
//		cout << "No element!" << endl;
//	}
//
//	if (LPIndex != -1) {
//		cout << "Last Prime element: " << lastPrime << " (Index: " << LPIndex << ")" << endl;
//	}
//	else {
//		cout << "No element!" << endl;
//	}
//}
//
//
//bool isPrime(int n) {
//	if (n <= 1) return false;
//	for (int index = 2; index <= sqrt(n); index++) {
//		if (n % index == 0) {
//			return false;
//		}
//	}
//	return true;
//}
//
//void firstPositiveAndlastPrime(int arr[], int left, int right, int& firstPositive, int& firstPosIndex, int& lastPrime, int& lastPrimeIndex) {
//	if (left == right) {
//		//ktra so duong dau tien
//		if (arr[left] > 0 && firstPosIndex == -1) {
//			firstPositive = arr[left];
//			firstPosIndex = left;
//		}
//		//ktra so nguyen to cuoi cung
//		if (isPrime(arr[left])) {
//			lastPrime = arr[left];
//			lastPrimeIndex = left;
//		}
//		return;
//	}
//	int mid = (left + right) / 2;
//	//trai
//	firstPositiveAndlastPrime(arr, left, mid, firstPositive, lastPrime, lastPrimeIndex, firstPosIndex);
//	//phai
//	firstPositiveAndlastPrime(arr, mid+1, right, firstPositive, lastPrime, lastPrimeIndex, firstPosIndex);
//}