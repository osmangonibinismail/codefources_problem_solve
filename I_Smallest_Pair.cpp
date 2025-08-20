#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];

        int min_val = A[0] - 0;
        int result = INT_MAX;

        for (int j = 1; j < N; j++) {
            result = min(result, (A[j] + j) + min_val);
            min_val = min(min_val, A[j] - j);
        }

        cout << result << endl;
    }
    return 0;
}
