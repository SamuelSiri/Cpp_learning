#include <bits/stdc++.h>
using namespace std;


int main(){
 ios::sync_with_stdio(false);
 cin.tie(NULL);
 
 vector<int> arr{2,5,6,70,90};
 cout<<*max_element(arr.begin(), arr.end())- *min_element(arr.begin(), arr.end())<<"\n";
 


    return 0;
}