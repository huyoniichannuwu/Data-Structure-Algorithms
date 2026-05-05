//// reviewQuicksort.cpp : This file contains the 'main' function. Program execution begins and ends there.
////
//
//#include <iostream>
//using namespace std;
//
//void input(int& n, int arr[]);
//void output(int n, int arr[]);
//void Swap(int& a, int& b);
//void quickSort(int arr[], int l, int r);
//
//int main()
//{
//	int n;
//	int array[100];
//	input(n, array);
//	quickSort(array, 0, n - 1);
//	output(n, array);
//
//	return 0;
//}
//
//void input(int& n, int arr[]) {
//	cout << "n = "; cin >> n;
//	for (int index = 0; index < n; index++) {
//		cin >> arr[index];
//	}
//}
//void output(int n, int arr[]) {
//	cout << "Mang sau khi sap xep: " << endl;
//	for (int index = 0; index < n; index++) {
//		cout << arr[index] << " ";
//	}
//}
//void Swap(int& a, int& b) {
//	int tmp = a;
//	a = b;
//	b = tmp;
//}
//void quickSort(int arr[], int l, int r) {
//	//dieu kien (quan trong)
//	if (l >= r) return;
//	//i
//	int index = l;
//	//chot: phan tu cuoi cung
//	int pivot = arr[r];
//	//for
//	for (int jindex = l; jindex < r; jindex++) {
//		if (arr[jindex] < pivot) {
//			Swap(arr[jindex], arr[index]);
//			index++;
//		}
//	}
//
//	//chot ve giua, chuan bi cho recursion
//	Swap(arr[r], arr[index]);
//
//	//de quy
//	quickSort(arr, l, index - 1);	//ben trai chot
//	quickSort(arr, index + 1, r);	//ben phai chot
//}
//
