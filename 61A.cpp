#include<bits/stdc++.h>
using namespace std;

int main(){
   string s1,s2;
   cin>>s1>>s2;
   long long n=s1.size();
   for(long long i=0;i<n;i++){
    if(s1[i]==s2[i]){
        cout<<"0";
    }else{
        cout<<"1";
    }
   }
    return 0;
}