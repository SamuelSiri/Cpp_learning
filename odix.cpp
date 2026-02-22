#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(0);

    int longitud_cadena;  


    cin >> longitud_cadena;

    string cadena;
    cin >> cadena;
    
    int cantidad_O, cantidad_D, cantidad_I; 
    cin >> cantidad_O >> cantidad_D >> cantidad_I;
    
    int contador_O = 0, contador_D = 0, contador_I = 0;
    
    int izquierda = 0, longitud_maxima = -1;
        for (int derecha = 0; derecha < longitud_cadena; ++derecha) {
        if (cadena[derecha] == 'O') contador_O++;
        else if (cadena[derecha] == 'D') contador_D++;
        else if (cadena[derecha] == 'I') contador_I++;
        
        while (contador_O > cantidad_O || contador_D > cantidad_D || contador_I > cantidad_I) {
            if (cadena[izquierda] == 'O') contador_O--;
            else if (cadena[izquierda] == 'D') contador_D--;
            else if (cadena[izquierda] == 'I') contador_I--;
            izquierda++;
        }
        
        if (contador_O == cantidad_O && contador_D == cantidad_D && contador_I == cantidad_I) {
            longitud_maxima = max(longitud_maxima, derecha - izquierda + 1);
        }
    }
    
    cout << longitud_maxima << "\n";
    
    return 0;
}