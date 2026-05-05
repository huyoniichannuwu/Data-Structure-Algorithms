////binary search
//
//#include <iostream>
//using namespace std;
//int arr[100];
//
//void inputArr(int& n);
//bool binarySearch(int n, int x);
//
//int main() {
//	int n, x;
//	
//	inputArr(n);
//	cout << "X = "; cin >> x;
//	
//	string result = binarySearch(n, x) ? "co" : "khong";
//	cout << result;
//	return 0;
//}
//
//void inputArr(int &n) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//bool binarySearch(int n, int x) {
//	int left = 0;
//	int right = n - 1;
//	do {
//		int mid = (left + right) / 2;
//		if (arr[mid] == x) {
//			return true;
//		}
//		else {
//			if (arr[mid] > x) {
//				right = mid - 1;
//			}
//			else {
//				left = mid + 1;
//			}
//		}
//	} while (left <= right);
//	
//	return false;
//}