#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin >> n;

    int arr[n];

    int target = n;

    for (int i = 0; i < n; i++ ){
        cin >> arr[i];
    if( arr[i] == target ){
        cout << " target was found " << endl;
    }else {
        cout << " target was not found" << endl;
    }
  }
}

