#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int st, ed; cin >> st >> ed;
    if (st > ed) swap(st, ed);
    int x, y; cin >> x >> y;
    x = abs(x);
    if (!(0 <= y && y < x)) {
        cout << "Unknwon Number";
        return 0;
    }
    int f = st + y - st % x; int s = f + x;
    string a;
    if (st <= f && f <= ed) {
        if (st <= s && s <= ed) a = "Unknwon Number";
        else a = to_string(f);
    } else a = "Unknwon Number";
    cout << a;
    return 0;
}
