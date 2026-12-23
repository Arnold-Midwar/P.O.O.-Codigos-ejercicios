#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if (!(cin >> N)) return 0;
    map<long long, int> freq;
    for (int i = 0; i < N; ++i) {
        long long id;
        cin >> id;
        freq[id]++;
    }
    long long best_id = -1;
    int max_freq = -1;
    // el map recorre los id en orden creciente: en empate gana el menor
    for (const auto& par : freq) {
        if (par.second > max_freq) {
            max_freq = par.second;
            best_id = par.first;
        }
    }
    cout << best_id << '\n';
    return 0;
}
