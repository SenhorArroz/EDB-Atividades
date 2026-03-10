#include <iostream>
using namespace std;

int multiRecursiva(int n, int c){
    if(n == 0){
        return c;
    }{
        return multiRecursiva(n - 1, c* n);
    }
}

int main()
{
    int n;
    cout << "Digite um numero: ";
    cin >> n;
    cout << "A multiplicacao recursiva de n: " << n << " é: " << multiRecursiva(n, 1) << endl;

    return 0;
}