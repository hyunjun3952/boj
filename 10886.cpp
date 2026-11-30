#include <cstdio>
using namespace std;
int main() {
    int n, x, c = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x); if (x == 1) c++;
    }
    printf("%s\n", c > n / 2 ? "Junhee is cute!" : "Junhee is not cute!");
}
