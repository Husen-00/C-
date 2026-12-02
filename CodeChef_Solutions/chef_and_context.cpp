// https://www.codechef.com/practice/course/logical-problems/DIFF1000/problems/CHEFCONTEST
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x, y, p, q;
        cin >> x >> y >> p >> q;

        int chef = x + (p * 10);
        int chefina = y + (q * 10);

        if (chef < chefina) {
            cout << "Chef" << endl;
        }
        else if (chefina < chef) {
            cout << "Chefina" << endl;
        }
        else {
            cout << "Draw" << endl;
        }
    }

    return 0;
}
