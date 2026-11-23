// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/CARCHOICE
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int x1, x2, y1, y2;
        cin >> x1 >> x2 >> y1 >> y2;

        int cost1 = y1 * x2;
        int cost2 = y2 * x1;

        if (cost1 < cost2) {
            cout << -1 << endl;
        }
        else if (cost1 == cost2) {
            cout << 0 << endl;
        }
        else {
            cout << 1 << endl;
        }
    }

    return 0;
}
