#include <bits/stdc++.h>
using namespace std;


int main(){

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    bool encontrado=false;
    vector<int> arr(n);
    
    for(int i =0; i<n; i++){
        cin>>arr[i];
        
    }


    for(int i=0; i<n;i++){
        for(int j=i+1;j<n;j++ ){
            if(arr[i]==arr[j]){
              encontrado=true;
              break;
            }
            
        }
        if(encontrado){
            break;
        }
    }
    
  if(encontrado){
    cout<<"SI";
  }
  else{
    cout<<"NO";
  }

    return 0;
}