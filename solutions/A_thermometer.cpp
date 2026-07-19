#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    if(!(cin >> n >> k)) return 0;

    vector<long long> t(n);
    for (long long i = 0; i < n; i++) cin >> t[i];

    if (n == 0) {
        cout << 0 << "\n";
        return 0;
    }

    deque<int> maxDq, minDq;
    int left = 0;
    long long best = 0;

    for (int right = 0; right < n; right++) {
        while (!maxDq.empty() && t[maxDq.back()] <= t[right]) maxDq.pop_back();
        maxDq.push_back(right);
        while (!minDq.empty() && t[minDq.back()] >= t[right]) minDq.pop_back();
        minDq.push_back(right);

        while (!maxDq.empty() && !minDq.empty() && t[maxDq.front()] - t[minDq.front()] > k) {
            left++;
            if (maxDq.front() < left) maxDq.pop_front();
            if (minDq.front() < left) minDq.pop_front();
        }

        best = max(best, (long long)(right - left + 1));
    }

    cout << best << "\n";
    return 0;
}
