#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            for (int j = 0; j < n; j++)
                cout << j + 1 << ' ';
        else
            for (int j = n; j > 0; j--)
                cout << j << ' ';
        cout << '\n';
    }
    return 0;
}