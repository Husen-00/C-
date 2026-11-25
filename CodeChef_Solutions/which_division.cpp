// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/WHICHDIV
#include <iostream>
using namespace std;

int main() {
    int T, R;
    cin >> T;

    while (T--) {
        cin >> R;

        if (R >= 2000) {
            cout << 1 << endl;
        }
        else if (R >= 1600) {
            cout << 2 << endl;
        }
        else {
            cout << 3 << endl;
        }
    }

    return 0;
}
