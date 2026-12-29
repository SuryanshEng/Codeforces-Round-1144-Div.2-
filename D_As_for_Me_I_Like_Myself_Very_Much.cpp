#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll MOD = 998244353;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll N, M;
        cin >> N >> M;
        ll Ans = 1;
        for (int i = 1; i <= N; i++) {
            ll X;
            cin >> X;
            Ans = (Ans * min((ll)i, M - X + 1)) % MOD;
        }
        cout << Ans << '\n';
    }
    return 0;
}