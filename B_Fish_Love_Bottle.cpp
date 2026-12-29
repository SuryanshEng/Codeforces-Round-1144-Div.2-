#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll countTurns(ll have, ll need, ll change) {
    if (have <= need) return 0;
    if (change >= 0) return LLONG_MAX;
    return (have - need + (-change) - 1) / (-change);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll K, M, l1, r1, l2, r2;
        cin >> K >> M >> l1 >> r1 >> l2 >> r2;
        ll fishTurns = countTurns(K, l1, l2 - l1 - 1);
        ll catTurns = countTurns(M + l1, l2, l1 - l2 - 1);
        if (fishTurns > catTurns)
            cout << "Fish\n";
        else
            cout << "Cat\n";
    }
    return 0;
}