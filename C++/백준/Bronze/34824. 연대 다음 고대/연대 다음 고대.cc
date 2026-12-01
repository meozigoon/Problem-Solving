#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    int a = 0;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        if (s == "yonsei")
            a += i;
        else if (s == "korea")
            a -= i;
    }
    if (a > 0)
        cout << "Yonsei Lost...";
    else
        cout << "Yonsei Won!";
    return 0;
}