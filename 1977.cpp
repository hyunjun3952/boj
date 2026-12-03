#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int m, n;
    cin >> m >> n;
    int tot = 0, mn = 0;
    for (int i=1; i<=100; i++) {
        int s = pow(i, 2);
        if (m <= s && s <= n) {
            tot += s;
            if (mn == 0) mn = s;
        }
    }
    if (tot == 0) { cout << -1 << "\n"; return 0; }
    cout << tot << "\n" << mn << "\n";
    return 0;    
}
