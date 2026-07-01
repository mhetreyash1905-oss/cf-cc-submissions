#include <iostream>

using namespace std;

int main() {
    int x, y;
    if (cin >> x >> y) {
        long long total_cost = (long long)x * 100 + (long long)(y - x) * 150;
        cout << total_cost << endl;
    }
    return 0;
}
