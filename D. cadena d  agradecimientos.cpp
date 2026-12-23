#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M;
    if (!(cin >> N >> M)) return 0;
    vector<int> last_sender(N + 1, 0);
    vector<int> received(N + 1, 0);
    for (int i = 0; i < M; ++i) {
        int x;
        cin >> x;
        int dest = (last_sender[x] != 0) ? last_sender[x] : (x == N ? 1 : x + 1);
        received[dest]++;
        last_sender[dest] = x;
    }
    for (int i = 1; i <= N; ++i) {
        if (i > 1) cout << ' ';
        cout << received[i];
    }
    cout << '\n';
    return 0;
}
