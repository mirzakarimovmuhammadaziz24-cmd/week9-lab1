#include <iostream>
using namespace std;
int product(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return a + product(a, b - 1);
}
int main() {
    int a;
    int b;
    cin >> a >> b;
    cout << product(a, b) << endl;
    return 0;
}