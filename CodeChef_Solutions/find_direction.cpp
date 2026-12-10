// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/FACEDIR
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    string dir[] = {"North", "East", "South", "West"};

    while (T--) {
        int X;
        cin >> X;

        cout << dir[X % 4] << endl;
    }

    return 0;
}
