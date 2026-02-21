#include <bits/stdc++.h>
using namespace std;

int main(){
   
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=0;

    vector<int> arr{23,4,3,4,55,6,55,7,8,55,9};
    int mx= *max_element(arr.begin(), arr.end());
    //int mn= *min_element(arr.begin(), arr.end());
 
    for(size_t i=0; i<arr.size(); i++){
      if(arr[i]==mx){
       t++;
      }
      
    }

    cout<<t<<"\n";

   cout<<count(arr.begin(), arr.end(), *max_element(arr.begin(), arr.end()))<<"\n";

       return 0;
  }
