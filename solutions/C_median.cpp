#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    priority_queue<long long> lo; // max-heap, lower half (size == hi size or hi size + 1)
    priority_queue<long long, vector<long long>, greater<long long>> hi; // min-heap, upper half

    for (int i = 0; i < n; i++) {
        string op;
        cin >> op;
        if (op == "ADD") {
            long long x;
            cin >> x;
            if (lo.empty() || x <= lo.top()) lo.push(x);
            else hi.push(x);

            // rebalance: lo.size() must be hi.size() or hi.size()+1
            if (lo.size() > hi.size() + 1) {
                hi.push(lo.top());
                lo.pop();
            } else if (hi.size() > lo.size()) {
                lo.push(hi.top());
                hi.pop();
            }
        } else { // GET
            cout << lo.top() << "\n";
        }
    }

    return 0;
}
