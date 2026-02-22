#include <bits/stdc++.h>
using namespace std;


int main(){
 ios::sync_with_stdio(false);
 cin.tie(NULL);
int n;
bool is_ordered=true;
cin>>n;
vector<int> arr(n);

for(int i=0; i<n; i++){
    cin>>arr[i];
}

for(int i=1; i<n; i++){
    if(arr[i] < arr[i-1]){
        is_ordered=false;
        break;
    }
    
}

if(is_ordered){
    cout<<"SI";
}
else{
    cout<<"NO";
}

    return 0;
}