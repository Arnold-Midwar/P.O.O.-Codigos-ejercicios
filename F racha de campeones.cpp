#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    string s;
    if (!(cin >> N >> s)) return 0;
    int actual = 0, max_racha = 0;
    for (char c : s) {
        if (c == 'V') {
            actual++;
            max_racha = max(max_racha, actual);
        } else {
            actual = 0;
        }
    }
    cout << max_racha << '\n';
    return 0;
}
