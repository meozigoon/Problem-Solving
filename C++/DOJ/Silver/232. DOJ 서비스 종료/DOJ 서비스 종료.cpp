#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    long long n;
    cin >> n;
    string s;
    long double gc = 0, gf = 0, bc = 0, bf = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        if (s == "good-chinese")
            gc++;
        else if (s == "good-foreigner")
            gf++;
        else if (s == "bad-chinese")
            bc++;
        else if (s == "bad-foreigner")
            bf++;
    }
    if (bc / (bf + bc) == bc / (gc + bc))
        cout << "good-kolorvxl";
    else
        cout << "bad-kolorvxl";
    return 0;
}