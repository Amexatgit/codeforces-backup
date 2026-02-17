#include<bits/stdc++.h>
using namespace std;

int main(){


    int a;
    
    cin>>a;
    char arr[a];
     for(int i=0;i<a;++i){
        cin>>arr[i];
     }

    int cnt=0;
    for(int i=0;i<a;++i){
        
        if(arr[i]==arr[i+1]){
            cnt++;
        }


    }
    cout<<cnt;
    


    return 0;
}