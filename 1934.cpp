#include <iostream>
#include <numeric>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    for(int i=0;i<t;i++) {
        int x, y; cin>>x>>y;
        cout << lcm(x,y) << "\n";
    }
}
