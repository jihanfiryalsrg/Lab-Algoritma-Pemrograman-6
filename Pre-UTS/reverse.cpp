#include <iostream>
using namespace std;

int main() {
    int n, reverse = 0, digit;

    cout << "Masukkan 5 digit angka : ";
    cin >> n;

    while (n != 0) 
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }

    cout << "Hasil reverse : " << reverse;

}