#include <bits/stdc++.h>
using namespace std;


int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  
  vector<int> arr{1,2,3,44,55,6,4};
  int mxv= arr[0], mnv=arr[0];

  for(auto x : arr ){
  
    if(x>mxv){
        mxv=x;
    }
    if(x<mnv){
        mnv=x;
    }

  }

  cout<<mxv<<"\n"<<mnv;



}