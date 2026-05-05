#include <iostream>
#include <math.h>
using namespace std;
void input(int& n, int arr[]);
int maxSumArr(int n, int arr[]);

int main() {
	int n, A[100];
	input(n, A);
	cout << "maxSum = " << maxSumArr;

	return 0;
}

void input(int& n, int arr[]) {
	cout << "n = "; cin >> n;
	for (int index = 0; index < n; index++) {
		cin >> arr[index];
	}
}

int maxSumArr(int n, int arr[]) {
	int currentSum = arr[0];
	int maxSum = arr[0];

	for (int index = 1; index < n; index++) {
		currentSum = max(currentSum, arr[index]+ currentSum);
		maxSum = max(maxSum, currentSum);
		if ((currentSum)+arr[index] < 0) {
			currentSum = 0;
		}
	}
	return maxSum;
}