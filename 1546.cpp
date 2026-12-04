#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;
int main() {
  int n; cin >> n;
  vector<double> a(n);
  for (int i = 0; i < n; i++) cin >> a[i];
  double m = *max_element(a.begin(), a.end());
  for (int i = 0; i < n; i++) a[i] = a[i] / m * 100;
  double r = accumulate(a.begin(), a.end(), 0.0) / a.size();
  cout << r << "\n";
  return 0;
}