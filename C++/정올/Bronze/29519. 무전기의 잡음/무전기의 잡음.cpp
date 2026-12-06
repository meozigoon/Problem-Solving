#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    string s;
    cin >> s;
    for (auto& c : s)
        if (c != '#')
            cout << c;
    return 0;
}