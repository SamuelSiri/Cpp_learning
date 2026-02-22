#include <bits/stdc++.h>
using namespace std;

int main(){
   ios::sync_with_stdio(false);
   cin.tie(NULL);

   vector<int> arr{1,2,3,4,18,23,65};
   int mx1=INT_MIN,mx2=INTMAX_MIN;

   for(auto x : arr){
    if(x>mx1){
      mx2=mx1;
      mx1=x;
    }
    else if(x>mx2 && x!=mx1){
        mx2=x;

    }

}


    cout<<mx1<<"\n"<<mx2;


    return 0;
}