#include <iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string a;
    while (getline(cin, a)) {
        if (a == "#") break;
        int c = 0;
        for (int i=0; i<a.size();i++) {
            if (string("aeiouAEIOU").find(a[i]) != string::npos) c++;
        }
        cout << c << "\n";
    }
    return 0;
}
