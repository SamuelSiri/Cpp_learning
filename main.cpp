#include <bits/stdc++.h>
using namespace std;

long long calsc(int x){
    long long factor=1;

     for(int i=1; i<=x ; i++){
factor = (factor * i) % 998244353;      }

return factor;
}

int main() {


int t{};
cin>>t;
for(int i=1; i<=t; i++){
  int n{};
  cin>>n;
  if(n%2==0){
long long result = (calsc(n/2) * calsc(n/2)) % 998244353;
     cout<< result<<'\n';

    }
   else{
    cout<<0<<'\n';
    }
  }
   

return 0;
}