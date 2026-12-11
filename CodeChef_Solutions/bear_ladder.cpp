// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/BRLADDER
#include <bits/stdc++.h>
using namespace std;

int main() {
    int Q;
    cin >> Q;

    while (Q--) {
        int a, b;
        cin >> a >> b;

        if (abs(a - b) == 1) {
            if ((a % 2 == 1 && b % 2 == 0) ||
                (a % 2 == 0 && b % 2 == 1)) {
                cout << "YES\n";
            }
            else {
                cout << "NO\n";
            }
        }
        else if (abs(a - b) == 2 && a % 2 == b % 2) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }

    return 0;
}
