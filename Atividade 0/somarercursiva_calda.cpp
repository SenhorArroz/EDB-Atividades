#include <iostream>
using namespace std;

int somaRecursiva(int n, int c){
    if(n == 0){
        return c;
    }{
        return somaRecursiva(n - 1, c + n);
    }
}

int main()
{
    int n;
    cout << "Digite um numero: ";
    cin >> n;
    cout << "A soma recursiva de n: " << n << " é: " << somaRecursiva(n, 0) << endl;

    return 0;
}