#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while( t-- ){
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n ; i++ ){
            cin >> arr[i];
        }
        int cnt = 0;
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    bool duplicate = false;
                    for (int k = i + 1; k < j; k++)
                    {
                        for (int l=k+1; l<j; l++)
                        {
                            if (arr[k] == arr[l])
                            {
                                duplicate = true;
                            }
                        }
                    }
                        if (duplicate == false)
                        {
                            cnt = cnt + 1;
                        }
                    }
                }
            }
            cout << cnt << endl;
    }
    return 0;
}