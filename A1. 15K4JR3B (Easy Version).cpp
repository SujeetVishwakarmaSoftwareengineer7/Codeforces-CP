#include <bits/stdc++.h>
using namespace std;

int main (){

    int t;
    cin>>t;

    while( t--){
        int n;
        cin >> n;

        int answer = 0;

        // calculate aximaum area
            if( n % 2 == 0){
                answer = (n * n - 4) / 4;
            }
        else{
            answer = ((n - 1) * (n + 1) - 2) / 4;
        }
        cout << answer << endl;
    }
    return 0;
}