#include <iostream>
using namespace std;

int somaRecursiva(int n){
    if(n == 0){
        return 0;
    }else{
        return n + somaRecursiva(n - 1);
    }
}

int main()
{
    int n;
    cout << "Digite um numero: ";
    cin >> n;
    cout << "A soma dos numeros de 1 a " << n << " eh: " << somaRecursiva(n) << endl;

    return 0;
}