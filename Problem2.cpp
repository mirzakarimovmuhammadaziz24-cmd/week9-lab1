#include <iostream>
using namespace std;

void print_num(int n) {
    if (n > 50) {
        return;
    }
    cout << n << endl;
    print_num(n + 1);
}

int main() {
    print_num(1);
    return 0;
}