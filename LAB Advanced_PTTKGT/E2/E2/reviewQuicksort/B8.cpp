#include <iostream>
using namespace std;

int myArr[100];

void inputArr(int& n);
void Swap(int& a, int& b);
int quickSelect(int arr[], int left, int right, int k, int n);


int main() {
	int n, k;
	inputArr(n);
    cout << "k = "; cin >> k;
    int result = quickSelect(myArr, 0, n - 1, k, n);
    cout << "gia tri lon thu " << k << " la " << result << endl;

	return 0;
}

void inputArr(int& n) {
	cout << "n = "; cin >> n;
	for (int index = 0; index < n; index++) {
		cin >> myArr[index];
	}
}
void Swap(int& a, int& b) {
	int tmp = a;
	a = b;
	b = tmp;
}

int quickSelect(int arr[], int left, int right, int k, int n) {
    if (left == right)
        return arr[left];
    // giong quicksort
    int index = left;
    int jindex = right;
    int pivot = arr[(left + right) / 2];

    while (index <= jindex) {
        while (arr[index] < pivot) index++;
        while (arr[jindex] > pivot) jindex--;

        if (index <= jindex) {
            Swap(arr[index], arr[jindex]);
            index++;
            jindex--;
        }
    }

    // vi tri lon thu k can tim
    int target = n - k;
    //trai
    if (left < jindex && target <= jindex)
        return quickSelect(arr, left, jindex, k, n);
    //phai
    if (index < right && target >= index)
        return quickSelect(arr, index, right, k, n);
    //giua
    return arr[target];
}