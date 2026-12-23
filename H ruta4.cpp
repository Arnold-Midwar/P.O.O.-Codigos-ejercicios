#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long T;
    int N;
    if (!(cin >> T >> N)) return 0;
    vector<long long> h(N);
    for (int i = 0; i < N; ++i) cin >> h[i];
    auto it = lower_bound(h.begin(), h.end(), T); // primera salida >= T
    if (it == h.end()) cout << -1 << '\n';
    else cout << (*it - T) << '\n';
    return 0;
}
