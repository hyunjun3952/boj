#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, c; char x;
    cin >> a >> x >> b >> x >> c;
    a = a * 3600 + b * 60 + c;
    cin >> b >> x >> c >> x;
    int d; cin >> d;
    b = b * 3600 + c * 60 + d;
    a = (b - a + 86400) % 86400;
    cout << setfill('0') << setw(2) << a / 3600 << ":"
         << setw(2) << a % 3600 / 60 << ":"
         << setw(2) << a % 60 << "\n";
    return 0;
}
