#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    string rs;

    cin>>s;
    cin>>rs;

    reverse(s.begin(), s.end());
    if(s == rs){
        cout<<"YES";
    }
    else cout<<"NO";

    return 0;
}