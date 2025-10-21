#include <iostream>
#include <cmath>
using namespace std;
double numbers(double n) {
    if (n == 1) {
     return 1.0;
    }else {
     return 1.0/pow(n, 2)+numbers(n-1);
    }
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << numbers(n) << endl;
    return 0;
}