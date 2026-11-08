#include <iostream>
#include <vector>
using namespace std;

int main() {

    // freopen("./input.txt", "r", stdin);
    int s, b, l, r, la, ra;

    int lf, rf;
    while (cin >> s >> b, s || b) {

        // start at 1 end at size s
        vector<int> left(s + 2);
        vector<int> right(s + 2);
        for (int i = 1; i <= s; i++) {
            left[i] = i - 1;
            right[i] = i + 1;
        }

        int a, c;
        while (b--) {

            cin >> l >> r;

            a = left[l], c = right[r];

            if (a < 1) {
                cout << "* ";
            } else {
                cout << a << " ";
            }

            if (c > s) {
                cout << "*";
            } else {
                cout << c;
            }

            right[a] = c;
            left[c] = a;

            cout << "\n";
        }
        cout << "-\n";
    }

    return 0;
}
