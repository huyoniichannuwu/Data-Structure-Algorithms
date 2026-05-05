////B4
//
//#include <iostream>
//using namespace std;
//bool checkArr(int n, int arr[], int left, int right);
//
//int main() {
//	int n, array[100];
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> array[index];
//	}
//	string result = (checkArr(n, array, 0, n - 1) == 1) ?  "mang tren co doi xung" : "mang tren khong doi xung";
//	cout << result;
//	
//	return 0;
//}
//
//bool checkArr(int n, int arr[], int left, int right) {
//	if (left >= right) {
//		return true;
//	}
//	if (arr[left] != arr[right]) {
//		return false;
//	}
//	else {
//		checkArr(n, arr, left + 1, right - 1);
//	}
//}