#include<bits/stdc++.h>
using namespace std;

int main(){

int X={}, Y={},counter{},highest_value;
cin>>X>>Y;
highest_value=max(X,Y);

for(int i=1; i<=6; i++){
    if(i>=highest_value){
        counter++;
    }
    else{
        
    }
    
}
int gcd=__gcd(counter,6);
cout<<counter/gcd<<"/"<<6/gcd<<'\n';

return 0;
}