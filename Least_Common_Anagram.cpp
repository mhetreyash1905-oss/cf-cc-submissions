#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int min[26];

    for (int x = 0; x < 26; x++) {
        
        min[x] = 100;
    
    }

    for (int i = 0; i < n; i++) {
        
        string str; 
        
        cin >> str;

        int count[26] = {0};

        for (int j = 0; j < str.size(); j++) {
    
            count[str[j] - 'a']++;
    
        }

        for (int j = 0; j < 26; j++) {
    
            if (count[j] < min[j]) {
    
    
                min[j] = count[j];
    
            }
        
        
        }
    
    
    }



    int flag = 0;



    for (int x = 0; x < 26; x++) {
        
        for (int j = 0; j < min[x]; j++) {
            
            
            cout << char(x + 'a');
        
            flag = 1;
        
        }
    
    
    }

    if (flag == 0) {
        
        cout << "no such string";
    }



    
    return 0;


}