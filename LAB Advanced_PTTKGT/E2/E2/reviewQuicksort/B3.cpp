////gia tri nho nhat mang A
//
//#include <iostream>
//using namespace std;
//
//void inputArr(int& n, int arr[]);
//int min(int arr[],int left, int right);
//
//int main() {
//	int arr[100];
//	int n;
//	inputArr(n, arr);
//	cout << "phan tu nho nhat: " << min(arr, 0, n - 1);
//	
//	return 0;
//}
//
//void inputArr(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//
//int min(int arr[],int left, int right) {
//	if (left == right) {
//		return arr[left];		//hoac arr[right] deu giong nhau
//	}
//
//	int mid = (left + right) / 2;
//
//	int minLeft = min(arr, left, mid);
//	int minRight = min(arr, mid + 1, right);
//
//	return (minLeft < minRight) ? minLeft : minRight;
//}