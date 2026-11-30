#include <iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,x; cin >> n;
    int a = 0, b = 0;
    for (int i=0; i<n; i++) {
        cin >> x;
        if (x == 1) a++;
        else b++;
    }
     cout << (a >= b ? "Junhee is not cute!" : "Junhee is cute!") << "\n";
  }
}
