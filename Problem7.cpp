#include <iostream>
using namespace std;
double series(int n) {
    if(n == 1) {
        return 1.0;
    } else {
        return (1.0 / (n * (n+2))) + series(n - 1);
    }
}
int main() {
    int n;
    cin >> n;
    cout << "Sum of series: " << series(n) << endl;
    return 0;
}