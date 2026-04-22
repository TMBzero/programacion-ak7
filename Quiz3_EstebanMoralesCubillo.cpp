#include <iostream>
#include <string>
using namespace std;


int cargar(int& lista, int p, int v) {
    for (int i = 0; i < p; i++) {
        lista[i] += v;
    }

}
string consultar(int lista, int p) {
   return lista[(p)-1];
}
int main() {
    int N;
    int Q;
    int p;
    int v;
    char A = A;
    char C = C;
    char ejecucion;
    cin >> N;
    cin >> Q;
        //todo el tratando de hacer la lista :(
    
    for (int i = 0; i < Q; i++) {
        cin >> ejecucion >> p >> v;
        if (toupper(ejecucion) == A) {
            cargar(lista, p, v);

        } else if (toupper(ejecucion) == C) {
            cout << consultar(lista, p) << '\n';
        }
    }
return 0;
}