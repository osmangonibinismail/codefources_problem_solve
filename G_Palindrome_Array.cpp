#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    bool palindrome = true;
    for (int i = 0; i < N / 2; i++) {
        if (A[i] != A[N - i - 1]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome) cout << "YES" << endl;
    else cout << "NO" << endl;

    return 0;
}
