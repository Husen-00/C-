//https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/MELTGOLD
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int X, Y;
        cin >> X >> Y;

        int time = 0;

        while (Y < X) {
            time++;
            Y += time;
        }

        cout << time << endl;
    }

    return 0;
}
