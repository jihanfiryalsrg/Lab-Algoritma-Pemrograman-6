#include <iostream>
using namespace std;

int main() {
    int n, square, sum = 0, digit;

    cout << "Masukkan angka : ";
    cin >> n;

    square = n * n;
    int temp = square;

    while (temp != 0) 
    {
        digit = temp % 10;
        sum += digit;
        temp /= 10;
    }

    if (sum == n)
        cout << "Angka neon";
    else
        cout << "Bukan angka neon";

}