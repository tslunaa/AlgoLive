#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    if(!(cin >> n)) return 0;

    vector<pair<long long,long long>> iv(n);
    for (int i = 0; i < n; i++) {
        long long l, r;
        cin >> l >> r;
        iv[i] = {r, l};
    }

    sort(iv.begin(), iv.end());

    long long count = 0;
    long long lastEnd = LLONG_MIN;
    for (auto &[r, l] : iv) {
        if (l >= lastEnd) {
            count++;
            lastEnd = r;
        }
    }

    cout << count << "\n";
    return 0;
}
