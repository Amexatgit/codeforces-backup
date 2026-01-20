#include <bits/stdc++.h>
using namespace std;

vector<long long> generatePerfectSquares(long long limit) {
    vector<long long> perfectSquares;
    for (long long i = 1; i * i <= limit; ++i) {
        perfectSquares.push_back(i * i);
    }
    return perfectSquares;
}

int main() {
    int y;
    cin>>y;
    while(y--){
    int x;
    cin>>x;
    long long limit = x;
    vector<long long> squares = generatePerfectSquares(limit);

    for (long long sq : squares) {
         cout<< sq << " ";
    }
    cout <<endl;
    }
return 0;
}
