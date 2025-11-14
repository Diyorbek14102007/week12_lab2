#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double c = 1;
    for (int i = 0; i < *p; i++) {
        c *=*n;
    }
    *n = c;
}

int main() {
    double num;
    int pow;
    cin >> num >> pow;

    power(&num, &pow);
    cout << num;

    return 0;
}