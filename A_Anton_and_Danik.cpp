#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    string a;
    int Antov = 0;
    int Dakin = 0;

    cin>>a;
    for(char ch : a){
        if(ch == 'A'){
            Antov++;
        }
        else{
            Dakin++;
        }
    }

    if(Antov > Dakin){
        cout<<"Anton";
    }
    else if(Antov < Dakin){
        cout<<"Danik";
    }
    else cout<<"Friendship";


    return 0;
}