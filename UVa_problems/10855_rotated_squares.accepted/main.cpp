
#include <ios>
#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<char>> matrix;

void rot(matrix &mat, int s) {

    for (int i = 0; i < s; i++) {
        for (int j = i + 1; j < s; j++) {
            char temp = mat[i][j];
            mat[i][j] = mat[j][i];
            mat[j][i] = temp;
        }
    }

    for (vector<char> &r : mat) {
        for (int i = 0; i < s / 2; i++) {
            char temp = r[s - 1 - i];
            r[s - 1 - i] = r[i];
            r[i] = temp;
        }
    }
}

int check_match(matrix &bm, matrix &sm, int bs, int ss) {
    int count = 0;
    for (int i = 0; i <= bs - ss; i++) {
        for (int j = 0; j <= bs - ss; j++) {

            bool ok = true;
            for (int k = 0; k < ss && ok; k++) {
                for (int l = 0; l < ss; l++) {
                    if (bm[i + k][j + l] != sm[k][l]) {
                        ok = false;
                        break;
                    }
                }
            }

            if (ok) {
                count++;
            }
        }
    }
    return count;
}

int main() {

    // freopen("./input.txt", "r", stdin);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int bs, ss;

    while (cin >> bs >> ss, bs || ss) {
        matrix bm(bs, vector<char>(bs));
        matrix sm(ss, vector<char>(ss));

        for (int i = 0; i < bs; i++) {
            for (int j = 0; j < bs; j++) {
                cin >> bm[i][j];
            }
        }

        for (int i = 0; i < ss; i++) {
            for (int j = 0; j < ss; j++) {
                cin >> sm[i][j];
            }
        }

        for (int i = 0; i < 4; i++) {
            cout << check_match(bm, sm, bs, ss);
            if (i < 3)
                cout << " ";
            rot(sm, ss);
        }
        cout << "\n";
    }

    return 0;
}
