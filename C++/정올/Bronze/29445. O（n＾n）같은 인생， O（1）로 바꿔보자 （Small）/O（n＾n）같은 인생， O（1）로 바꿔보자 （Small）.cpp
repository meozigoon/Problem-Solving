#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    long long n;
    cin >> n;
    long long ans = 1;
    for (int i = 0; i < n; i++)
    {
        ans *= n;
        ans %= 1000000007;
    }
    cout << ans;
    return 0;
}