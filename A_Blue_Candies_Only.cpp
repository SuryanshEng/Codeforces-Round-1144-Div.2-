#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int N, R = 0, Ans = 0;
        string S;cin >> N >> S;
        for (char C : S) {
            if (C == 'B') Ans++, R = 0;
            else if (++R % 2 == 0) Ans++;
        }
        cout << Ans << '\n';
    }
    return 0;
}