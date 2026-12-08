// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/DRUNKALK
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int k;
        cin >> k;

        int forward = (k + 1) / 2;
        int backward = k / 2;

        int position = (3 * forward) - backward;

        cout << position << endl;
    }

    return 0;
}
