//#include <iostream>
//using namespace std;
//
//int X[100], N;
//bool visited[100];
//
//void generatePercomb(int index);
//void output();
//
//int main() {
//	cout << "N = "; cin >> N;
//	generatePercomb(1);
//	return 0;
//}
//
//void output() {
//	for (int index = 1; index <= N; index++) {
//		cout << X[index];
//	}
//	cout << endl;
//}
//void generatePercomb(int index) {
//	for (int jindex = 1; jindex <= N; jindex++) {
//		if (visited[jindex] == false) {
//			X[index] = jindex;
//			visited[jindex] = true;
//			if (index == N) {
//				output();
//			}
//			else {
//				generatePercomb(index + 1);
//			}
//			visited[jindex] = false;
//		}
//	}
//}