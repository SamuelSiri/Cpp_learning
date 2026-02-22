#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

vector<pair<int,int>> exponentes;

long long raiz_n(long long x, int n) {
    if (x <= 1) return x;
    
    long long r = (long long)pow((double)x, 1.0 / n);
    if (r < 1) r = 1;
    
    auto potencia = [&](long long base) -> long long {
        long long res = 1;
        for (int i = 0; i < n; i++) {
            if (res > (long long)1e18 / base) return (long long)2e18;
            res *= base;
        }
        return res;
    };
    
    while (r > 1 && potencia(r) > x) r--;
    while (potencia(r + 1) <= x) r++;
    
    return r;
}

void generar(int idx, int exp, int signo, vector<int>& primos) {
    if (idx == (int)primos.size()) {
        if (exp > 1) exponentes.push_back({exp, signo});
        return;
    }
    generar(idx + 1, exp, signo, primos);
    if ((long long)exp * primos[idx] <= 60) {
        generar(idx + 1, exp * primos[idx], -signo, primos);
    }
}

long long contar_potenciados(long long n) {
    if (n < 1) return 0;
    
    long long resultado = 0;
    for (auto& p : exponentes) {
        resultado += p.second * (raiz_n(n, p.first) - 1);
    }
    
    return resultado + 1;
}

long long resolver(long long l, long long r) {
    long long total = r - l + 1;
    long long potenciados = contar_potenciados(r) - contar_potenciados(l - 1);
    return total - potenciados;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<int> primos = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59};
    generar(0, 1, -1, primos);
    
    int Q;
    cin >> Q;
    
    while (Q--) {
        long long l, r;
        cin >> l >> r;
        cout << resolver(l, r) << "\n";
    }
    
    return 0;
}