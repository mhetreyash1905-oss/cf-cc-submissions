#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    scanf("%d", &t);

    while(t--){

        long long a, b, c;
        scanf("%lld %lld %lld", &a, &b, &c);

        if(a == b){

            printf("0\n");
            continue;

        }

        long long x = c;

        while(__gcd(a, x) != __gcd(b, x)){

            x++;

        }

        printf("%lld\n", (x - c) + 1);

    }

}