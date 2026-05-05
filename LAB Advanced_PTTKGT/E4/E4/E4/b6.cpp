//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//struct Item {
//    int w, v;
//    float ratio;
//};
//
//bool cmp(Item a, Item b) {
//    return a.ratio > b.ratio;
//}
//
//void greedyKnapsack(Item a[], int n, int W) {
//    for (int i = 0; i < n; i++) {
//        a[i].ratio = (float)a[i].v / a[i].w;
//    }
//
//    sort(a, a + n, cmp);
//
//    float totalValue = 0;
//
//    for (int i = 0; i < n; i++) {
//        if (W >= a[i].w) {
//            W -= a[i].w;
//            totalValue += a[i].v;
//            cout << "Lay 100% vat " << i << endl;
//        }
//        else {
//            float fraction = (float)W / a[i].w;
//            totalValue += a[i].v * fraction;
//            cout << "Lay " << fraction * 100 << "% vat " << i << endl;
//            break;
//        }
//    }
//
//    cout << "Tong gia tri: " << totalValue;
//}