#include<bits/stdc++.h>
using namespace std;

int main (){

    
    int n;
    cin>> n;
    
    int sum = 0;
    int cap = 0;

    for(int i = 0; i < n; i++){
        int a, b;
        cin>> a >> b;
        sum = sum - a + b;
        cap = max(cap, sum);
    }

    cout<< cap << endl;









    return 0;
}