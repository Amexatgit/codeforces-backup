#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    while(x--){
        int y;
        cin >>y;
        if(y%4==0||y%4==2){
            cout<<(y/4)+1<<endl;
        }
        else{ cout<<0<<endl;}
    }
}