
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;

        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for (int i = 1; i <= n; i++)
        {

            vector<int> prefix(a.begin(), a.begin() + i);

            int maximumCost = 0;

            for (int pos = 0; pos <= i; pos++)
            {

                vector<int> temp = prefix;

                temp.insert(temp.begin() + pos, x);

                int cost = 0;
                int currentMax = 0;

                for (int j = 0; j < temp.size(); j++)
                {
                    currentMax = max(currentMax, temp[j]);
                    cost += currentMax;
                }

                maximumCost = max(maximumCost, cost);
            }

            cout << maximumCost << " ";
        }

        cout << "\n";
    }

    return 0;
}
