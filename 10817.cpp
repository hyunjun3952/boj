#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int a,b,c; cin>>a>>b>>c;
    vector<int> vec = {a, b, c};
    sort(vec.begin(), vec.end());
    cout << vec[1] << "\n";
}
