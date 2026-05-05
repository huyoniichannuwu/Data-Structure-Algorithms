#include <iostream>
using namespace std;

void input(int& n, int arr[]) {
    cout << "n = "; cin >> n;
    for (int index = 0; index < n; index++) {
        cin >> arr[index];
    }
}

int main() {
    int n;
    int A[100];
    input(n, A);
    
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += A[i];
    }

    int half = total / 2;
    bool* dp = new bool[half + 1] { false };

    dp[0] = true; // co the co to hop 0 vien keo voi 0 bich keo

    for (int i = 0; i < n; i++) {
        for (int j = half; j >= A[i]; j--) {
            dp[j] = dp[j] || dp[j - A[i]];
        }
    }
    int part1 = 0;
    for (int i = half; i >= 0; i--) {
        if (dp[i]) {
            part1 = i;
            break;
        }
    }
    int part2 = total - part1;
    cout << "Tong 1: " << part1 << endl;
    cout << "Tong 2: " << part2 << endl;
    cout << "Hieu: " << part2 - part1 << endl;
    delete[] dp;

    return 0;
}