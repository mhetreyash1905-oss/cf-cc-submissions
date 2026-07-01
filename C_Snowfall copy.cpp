#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        vector<int> a(n);
        for(auto &x : a) scanf("%d", &x);
        
        vector<int> D, B, C, A; 
        for(int x : a){
            bool d2 = (x%2==0), d3 = (x%3==0);
            if(d2 && d3) A.push_back(x);
            
            else if(d2)  B.push_back(x);
            
            else if(d3)  C.push_back(x);
            
            else         D.push_back(x);
        }
        
        vector<int> result;
        
        for(int x : D) result.push_back(x);
        
        for(int x : B) result.push_back(x);
        
        for(int x : A) result.push_back(x);
        
        for(int x : C) result.push_back(x);
        
        for(int i = 0; i < n; i++)
            printf("%d%c", result[i], " \n"[i==n-1]);
    }
}