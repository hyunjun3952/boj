#include <iostream>
using namespace std;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a, b; int c = 0; bool ch[42] = {false};
  for (int i = 0; i < 10; i++) {
    cin >> a; b = a % 42; ch[b] = true;
  }
  for (int i = 0; i < 42; i++) if (ch[i]) c++;
  cout << c << "\n";
  return 0;
}