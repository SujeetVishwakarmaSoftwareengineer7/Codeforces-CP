#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int monkeypos = 1;
        int dis = 0;

        for (int i = 0; i < n; i++)
        {
            int idx = max_element(a.begin(), a.end()) - a.begin();

            if (a[idx] == 0)
            {
                break;
            }

            int nextpos = idx + 1;

            dis += abs(nextpos - monkeypos);

            monkeypos = nextpos;

            a[idx] = 0;
        }

        cout << dis << endl;
    }

    return 0;
}