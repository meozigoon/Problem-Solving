#include <bits/stdc++.h>

using namespace std;

int f(int x)
{
    if (x > 0)
        return 1;
    else
        return 0;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n, m;
    cin >> n >> m;
    cout << n / m + f(n % m);
    return 0;
}