#include<bits/stdc++.h>
using namespace std;


int main(){
string palabra={},primer_palabra, ultima_palabra;
int cantidad_letras{},cantidad_en_medio, cantidad_palabras{};

cin>>cantidad_palabras;

for(int i=0; i<cantidad_palabras; i++){
cin>>palabra;
cantidad_letras=static_cast<int>(palabra.length());
if(cantidad_letras>10){

primer_palabra=palabra[0];
ultima_palabra=palabra[palabra.length() -1];

cantidad_en_medio=cantidad_letras-2;

cout<<primer_palabra<<cantidad_en_medio<<ultima_palabra<<"\n";
}

else{
 cout<<palabra<<'\n';
}
}

return 0;

}