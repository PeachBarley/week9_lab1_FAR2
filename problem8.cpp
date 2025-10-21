#include <iostream>
using namespace std;
int num(int n) {
    if (n == 0) {
        return 0;
    }else {
        return (n % 10 + num(n / 10));
    }
}
int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int result = num(number);
    cout << "sum of digits = " << result << endl;
    return 0;
}