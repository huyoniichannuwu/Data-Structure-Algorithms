//#include <iostream>
//using namespace std;
//int dp[100][100];
//
//int P(int n, int k) {
//    dp[0][0] = 1;
//
//    for (int index = 1; index <= n; index++) {
//        dp[index][0] = 1;
//    }
//    for (int index = 1; index <= k; index++) {
//        dp[0][index] = 0;
//    }
//
//    for (int index = 1; index <= n; index++) {
//        for (int jindex = 1; jindex <= k; jindex++) {
//            if (jindex > index) {
//                dp[index][jindex] = 0;
//            }
//            else {
//                dp[index][jindex] = dp[index - 1][jindex] + jindex * dp[index - 1][jindex - 1];
//            }
//        }
//    }
//    return dp[n][n];  //phan tu nam o cuoi bang
//}
//int main()
//{
//    int n, k;
//    cout << "P(n,k), nhap n va k: "; cin >> n >> k;
//    cout <<"P("<<n<<", "<<k<<") = "<< P(n, k) << endl;
//
//    return 0;
//}
//
