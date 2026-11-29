#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long st, ed; cin >> st >> ed;
    long long x, y; cin >> x >> y;
    if (st > ed) swap(st, ed);
    x = (x < 0 ? -x : x);
    if (x == 0 || y < 0 || y >= x) {
        cout << "Unknwon Number";
        return 0;
    }
    long long r = st % x;
    if (r < 0) r += x;
    long long f = st + (y - r + x) % x;
    if (f > ed || f + x <= ed) cout << "Unknwon Number";
    else cout << f;
    return 0;
}
