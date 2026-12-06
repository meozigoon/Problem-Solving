#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << i + j * n << ' ';
        cout << '\n';
    }
    return 0;
}