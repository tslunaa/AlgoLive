#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    bool hasDigit = false, hasUpper = false, hasLower = false, valid = true;

    for (char c : s) {
        if (isdigit((unsigned char)c)) hasDigit = true;
        else if (isupper((unsigned char)c)) hasUpper = true;
        else if (islower((unsigned char)c)) hasLower = true;
        else valid = false;
    }

    if ((int)s.size() < 8 || (int)s.size() > 20) valid = false;
    if (!hasDigit || !hasUpper || !hasLower) valid = false;

    cout << (valid ? "Yes" : "No") << "\n";
    return 0;
}
