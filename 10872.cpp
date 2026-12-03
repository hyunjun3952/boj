#include <iostream>
using namespace std;
unsigned long long f(int n) {
    unsigned long long r = 1;
    for (int i=2; i<=n; ++i) r*=i;
    return r;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int x; cin >> x;
    cout << f(x) << "\n";
    return 0;
}
