#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int a, b;
    cin >> a >> b;
    while (!(2 <= a && 2 <= b && a <= 9 && b <= 9))
    {
        cout << "INPUT ERROR!" << '\n';
        cin >> a >> b;
    }
    if (a < b)
    {
        for (int i = a; i <= b; i++)
        {
            for (int j = 1; j <= 9; j++)
                cout << i << " * " << j << " = " << i * j << '\n';
            cout << '\n';
        }
    }
    else
    {
        for (int i = a; i >= b; i--)
        {
            for (int j = 1; j <= 9; j++)
                cout << i << " * " << j << " = " << i * j << '\n';
            cout << '\n';
        }
    }
    return 0;
}