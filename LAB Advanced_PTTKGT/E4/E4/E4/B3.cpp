//#include <iostream>
//using namespace std;
//
//int b3(int A, int B, int C) {
//    int t = B * C;  //total need
//
//    int sundays = B / 7;
//    int max = B - sundays;
//
//    if (max * A < t)
//        return -1;
//
//    int minDays = (t + A - 1) / A;
//
//    return minDays;
//}
//
//int main() {
//    int A, B, C;
//    cout << "A = "; cin >> A;
//    cout << "B = "; cin >> B;
//    cout << "C = "; cin >> C;
//    cout<<"Min: " << b3(A, B, C);
//
//    return 0;
//}