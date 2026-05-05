////quicksort pivot giua
//#include <iostream>
//using namespace std;
//
//int myArr[100];
//
//void inputArr(int& n);
//void Swap(int& a, int& b);
//void quicksort(int arr[], int left, int right);
//void printArr(int n);
//
//int main() {
//	int n;
//	inputArr(n);
//	quicksort(myArr, 0, n - 1);
//	printArr(n);
//	
//	return 0;
//}
//
//void inputArr(int& n) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> myArr[index];
//	}
//}
//void Swap(int& a, int& b) {
//	int tmp = a;
//	a = b;
//	b = tmp;
//}
//void quicksort(int arr[], int left, int right) {
//	int index = left;
//	int jindex = right;
//	int pivot = arr[(left + right) / 2];
//	while (index <= jindex) {
//		while (arr[index] < pivot) {
//			index++;
//		}
//		while (arr[jindex] > pivot) {
//			jindex--;
//		}
//		if (index <= jindex) {
//			Swap(arr[index], arr[jindex]);
//			index++;
//			jindex--;
//		}
//	}
//	if (left < jindex) { 
//		quicksort(arr, left, jindex); 
//	}
//
//	if (index < right) {
//		quicksort(arr, index, right);
//	}
//}
//void printArr(int n) {
//	for (int index = 0; index < n; index++) {
//		cout << myArr[index] << " ";
//	}
//}