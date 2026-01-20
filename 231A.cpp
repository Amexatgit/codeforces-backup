#include<bits/stdc++.h>
using namespace std;

int main(){

    int x;
    cin>>x;
    int cnt=0;
    while(x--){
        int a,b,c,d;
        cin>>a;cin>>b;cin>>c;
        d=a+b+c;
        if(d>=2){
            cnt=cnt+1;
        }

    }
    cout<<cnt<<endl;
    return 0;
}