#include <iomanip>
#include <iostream>
#include <limits>
#include <unordered_map>

using namespace std;
int main() {

    // freopen("./input.txt", "r", stdin);

    int n, k, val, m;
    long long tot;
    char ch;
    string line;
    cin >> n;

    while (n--) {
        tot = 0;
        unordered_map<char, int> hm;
        cin >> k;
        for (int i = 0; i < k; i++) {
            cin >> ch >> val;
            hm[ch] = val;
        }

        cin >> m;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        for (int i = 0; i < m; i++) {
            getline(cin, line);

            for (char c : line) {
                auto it = hm.find(c);
                if (it != hm.end()) {
                    tot += hm[c];
                }
            }
        }

        cout << fixed << setprecision(2) << tot / 100.0 << "$" << "\n";
    }

    return 0;
}
