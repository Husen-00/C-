// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/MAYOR_PARTY
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int pa, pb, pc;
        cin >> pa >> pb >> pc;

        cout << max(pa + pc, pb) << endl;
    }

    return 0;
}
