#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007
#define ll long long
vector<ll> dp;
vector<ll> inv;
ll power(ll a, ll b)
{
    ll res = 1;

    while (b > 0)
    {
        if (b & 1)
        {
            res = (res * a) % MOD;
        }

        a = (a * a) % MOD;
        b >>= 1;
    }

    return res;
}
ll stringHash(string s)
{
    int n = s.size();
    dp.assign(n, 0);
    inv.assign(n, 0);
    ll p = 1;
    ll p_value = 31;
    ll v = 0;
    
    inv[0] = 1;
    dp[0] = (s[0] - 'a' + 1);
    for (int i = 1; i < n; i++)
    {
        p = (p * p_value) % MOD;
        v = (v + (s[i] - 'a' + 1) * p) % MOD;
        inv[i] = power(p, MOD - 2);
        dp[i] = v;
    }
    return v;
}
ll substringHash(int l, int r)
{
    ll v = 0;
    ll right = dp[r];
    ll left = l - 1 >= 0 ? dp[l - 1] : 0;
    v = ((right - left) * inv[l]) % MOD;

    return v;
}

int main() {
    string s = "abacabad";

    stringHash(s);

    cout << "Original string: " << s << "\n\n";

    vector<pair<int,int>> queries = {
        {0, 2},  // aba
        {1, 3},  // bac
        {0, 3},  // abac
        {4, 6},  // aba
        {2, 4}   // aca
    };

    for(auto [l, r] : queries) {
        cout << "Substring: " << s.substr(l, r-l+1) << "\n";
        cout << "Hash: " << substringHash(l, r) << "\n\n";
    }

    cout << "Comparing equal substrings:\n";

    cout << (substringHash(0, 2) == substringHash(4, 6))
         << "\n";

    return 0;
}