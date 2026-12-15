// brute force approach
// Codeforces Round 1141 (Div. 2)
// problem : B.Cut by GCD
//               time limit per test1.5 seconds
//                   memory limit per test256 megabytes
#include<bits/stdc++.h>
          using namespace std;

int main(){
    int t;
    cin >> t;
    while( t-- ){
        int a , b;
        cin >> a >> b;

        int c = 1;
        while( true ){
            long long int first = __gcd(a,c);
            long long int second = __gcd(b, c);

            if( first != second ){
                cout<<c <<"/n";
                break;
            }
            if (a == b)
            {
                cout << -1 << "\n";
            }
            c = c + 1;
        }
    }
    return 0;
}