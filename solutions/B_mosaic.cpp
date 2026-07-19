#include <bits/stdc++.h>
using namespace std;

int main(){
    long long W, H;
    cin >> W >> H;
    long long g = std::__gcd(W, H);

    int n;
    cin >> n;

    long long best = -1;
    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        if (g % a == 0) best = max(best, a);
    }

    cout << best << "\n";
    return 0;
}
