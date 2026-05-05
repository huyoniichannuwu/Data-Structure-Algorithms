//#include <iostream>
//using namespace std;
//
//void B5doitien(int coinArray[], int n, int S) {
//    int countmoiloai[1000] = { 0 };
//    int count = 0;
//    for (int index = n - 1; index >= 0; index--) {
//        while (S >= coinArray[index]) {
//            S -= coinArray[index];
//            count++;
//            countmoiloai[index]++;
//        }
//    }
//
//    cout << "Tong so to tien: " << count << endl;
//    for (int index = n - 1; index >= 0; index--) {
//        if (countmoiloai[index] > 0) {
//            cout << countmoiloai[index] << " to " << coinArray[index] << endl;
//        }
//    }
//
//}
//
//int main() {
//    int menhgiatienVN[] = { 500, 1000, 2000, 5000, 10000, 20000, 50000, 100000, 200000, 500000 };
//    int n = 10;
//    int S;
//    cout << "Nhap so tien: "; cin >> S;
//    B5doitien(menhgiatienVN, n, S);
//    
//    return 0;
//}