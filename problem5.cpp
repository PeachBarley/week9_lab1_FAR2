#include <iostream>
using namespace std;
int power(int n, int p) {
    if (p == 0) {
        return 1;
    }else {
        return n * power(n, p - 1);
    }
}
int main() {
    int num, pow;
    cout << "Enter a number and its power: ";
    cin >> num >> pow;
    cout << power(num, pow) << endl;
    return 0;
}