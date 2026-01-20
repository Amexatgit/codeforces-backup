#include<bits/stdc++.h>
using namespace std;
int main(){

    int x,y;
    cin>>x>>y;
    int cnt=0;
    vector<int>ans(x);
    
    for(int i=0;i<x;i++){
       
        cin>>ans[i];
        


    }
    int b=ans[y-1];
    for(int f=0;f<x;f++){
        if(ans[f]>=b&&ans[f]>0){
            cnt++;
        }
    }




    cout<< cnt;
    return 0;
}