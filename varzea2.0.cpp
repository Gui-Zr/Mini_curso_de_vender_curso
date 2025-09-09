#include<iostream>
#include<iomanip>
#include<cmath>
#define N ??
using namespace std;

int fibonacci(int n){

    int a = 0;
    int b = 1;
    int proximoTermo;

    for (int i = 2; i <= n; ++i) {
        proximoTermo = a + b;
        a = b;
        b = proximoTermo;
    }

    return b;
}

int main(){
    int n;

    cin >> n;

    cout << fibonacci(n) << endl;
    
    return 0;
}