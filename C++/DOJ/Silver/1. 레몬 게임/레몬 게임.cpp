#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    int one = 0, two = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x == 1)
            one++;
        else
            two++;
    }
    if (one >= two && (one - two) % 3 == 0)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}