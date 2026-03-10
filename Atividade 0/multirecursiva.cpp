#include <iostream>
using namespace std;

int somaRecursiva(int n){
    if(n == 0){
        return 1;
    }else{
        return n * somaRecursiva(n - 1);
    }
}

int main()
{
    int n;
    cout << "Digite um numero: ";
    cin >> n;
    cout << "A multiplicacao recursiva de n: " << n << " é: " << somaRecursiva(n) << endl;

    return 0;
}