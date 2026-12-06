// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/NUM239
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int L, R, count = 0;
        cin >> L >> R;

        for (int i = L; i <= R; i++) {
            int last = i % 10;

            if (last == 2 || last == 3 || last == 9) {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}
