//#include <iostream>
//using namespace std;
//const int N = 5;
//int X[100];
//
//void output();
//void generateBin(int index);
//
//int main() {
//	cout << "Ta co N = 5 (gia thuyet)" << endl;
//	generateBin(1);
//	return 0;
//}
//
//void output() {
//	for (int index = 1; index <= N; index++) {
//		cout<< X[index];
//	}
//	cout << endl;
//}
//void generateBin(int index) {
//	for (int jindex = 0; jindex <= 1; jindex++) {
//		//dieu kien khong co 2 bit 0 lien nhau
//		if (index > 1 && X[index - 1] == 0 && jindex == 0) {
//			continue;
//		}
//
//		X[index] = jindex;
//		
//		if (index == N) {
//			output();
//		}
//		else {
//			generateBin(index + 1);
//		}
//	}
//}