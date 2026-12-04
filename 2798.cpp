#include <iostream>
using namespace std;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m, a[100]; cin >> n >> m;
  for (int i = 0; i < n; i++) cin >> a[i];
  int ans = 0;
  for (int i=0; i<n-2; i++) {
    for (int j=i+1; j<n-1; j++) {
      for (int k=j+1; k<n; k++) {
        int s = a[i] + a[j] + a[k];
        if (s <= m && s > ans) ans = s;
      }
    }
  }
  cout << ans << "\n";
  return 0;
}