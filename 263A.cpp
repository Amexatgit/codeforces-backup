#include<bits/stdc++.h>
using namespace std;

int main (){
    int cnt=0;
   int arr[5][5];
   int rowind=0,colind=0;
  
  for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        cin>>arr[i][j];
    }
  }

  for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        if(arr[i][j]==1){
            rowind=i;
            colind=j;
           break;
        }
    }
  }

  while(rowind!=2){
    if(rowind<2){
        rowind=rowind+1;
        
    }
    else{
        rowind=rowind-1;
        
    }
     cnt=cnt+1;
  }
  while(colind!=2){
    if(colind<2){
        colind=colind+1;
       
    }
    else{
        colind=colind-1;
       
    }
     cnt=cnt+1;
  }
  


 cout<<cnt;

    return 0;
}