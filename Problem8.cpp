#include <iostream>
using namespace std;
int sum_of_digits(int n) {
    if(n == 1) {
        return 1;
    } else {
        return n%10 + sum_of_digits(n/10);
    }
}
int main() {
    int n;
    cin >> n;
    cout << "Sum of digits: " << sum_of_digits(n) << endl;
    return 0;
}