#include<iostream>
#include<cstdlib>
using namespace std;

int main() {
    system("cls");
    int a = 1;

    //Laboratorium Ilmu Komputer
    // goto a;
    // b:
    // cout << "Ilmu ";
    // goto c;

    // a: 
    // cout << "laboratorium ";
    // goto b;

    // c:
    // cout << "Komputer ";

    // label : 
    // goto label;

    // int a = 1;

    x :
    cout << a << " ";
    a++; // 1 increment (+1) = 2

    if ( a <= 10 ) {
        goto x;
    }


}