#include<bits/stdc++.h>
using namespace std;

int solve(int P, int V, int T){


}


int main(){

int P{},V{},T{},n{},n_intentos{};

cin>>n;

for(int i=1; i<=n; i++){
cin>>P;
cin>>V;
cin>>T;

if(P + V>T ){
    n_intentos=n_intentos+1;
}
if(P + T>V){
     n_intentos=n_intentos+1;

}
if(T + V>P){
    n_intentos=n_intentos+1;
}
else{

}

}

cout<<n_intentos;






    return 0;
}