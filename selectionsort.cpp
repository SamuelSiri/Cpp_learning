#include <bits/stdc++.h>
using namespace std;


int main(){
ios::sync_with_stdio(false);
cin.tie(NULL);

vector<int> arr{5,2,9,1,3};
int t=arr.size();

for(int i=0; i<t-1; i++){
 int valorminimo=i;

 for(int j=i+1; j<t ; j++){
    if(arr[j]<arr[valorminimo]){
        valorminimo=j;
    }
 }
  
 swap(arr[i],arr[valorminimo]);

}

for(auto x: arr){
    cout<<x;
}

    return 0;
}