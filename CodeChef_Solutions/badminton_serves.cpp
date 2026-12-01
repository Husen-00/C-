// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/BADMINTON
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long P;
        cin >> P;

        cout << (P / 2) + 1 << endl;
    }

    return 0;
}
