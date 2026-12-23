#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if (!(cin >> N)) return 0;
    long long ans = 0;
    for (int i = 0; i < N; ++i) {
        long long x;
        cin >> x;
        ans ^= x; // los pares se cancelan
    }
    cout << ans << '\n';
    return 0;
}
