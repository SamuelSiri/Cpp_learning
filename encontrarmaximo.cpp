#include <bits/stdc++.h>
using namespace std;


int main(){

 ios::sync_with_stdio(false);
 cin.tie(NULL);
 vector<int> arr{2, 3, 10, 10, 10, 5, 8,10};

int mx=INT_MIN;
int count;

for(auto x : arr){
 if(x > mx){
  mx=x;
  count=1;
 }
else if(x==mx){
    count++;
}
}

 cout<<mx<<"\n"<<count;

    return 0;
}