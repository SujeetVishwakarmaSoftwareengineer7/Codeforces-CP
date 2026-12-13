#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s, initial, target;

        cin >> n;
        cin >> s;
        cin >> initial;
        cin >> target;

        if (initial == target)
        {
            cout << "YES\n";
            continue;
        }

        int parity1 = 0, parity2 = 0;
        bool possible = false;

        for (int i = 0; i < n; i++)
        {
            parity1 ^= (initial[i] - '0');
            parity2 ^= (target[i] - '0');
        }

        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == 'S' && initial[i] == initial[i + 1])
            {
                possible = true;
            }

            if (s[i] == 'D' && initial[i] != initial[i + 1])
            {
                possible = true;
            }
        }

        if (parity1 == parity2 && possible)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}