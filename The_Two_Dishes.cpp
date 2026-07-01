#include <iostream>
using namespace std;

int main() {
	int t;cin>>t;
	while(t--){
	    
	    int n,s;
	    cin>>n>>s;
	    
	    if(n>=s){
	        cout<<s<<endl;
	    }
	    
	    else{
	        int dif=s-n;
	        cout<<n-dif<<endl;
	    }
	
	    
	}
	return 0;
}
