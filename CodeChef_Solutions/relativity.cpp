//https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/RELATIVE
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int g, c;
        cin >> g >> c;

        int h = (c * c) / (2 * g);

        cout << h << endl;
    }

    return 0;
}
