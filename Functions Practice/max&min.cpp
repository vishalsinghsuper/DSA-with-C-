#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &mn, int &mx) {
    mn = a;
    mx = a;

    if (b < mn) mn = b;
    if (c < mn) mn = c;

    if (b > mx) mx = b;
    if (c > mx) mx = c;
}

int main() {
    int a, b, c;
    int mn, mx;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    findMinMax(a, b, c, mn, mx);

    cout << "Smallest: " << mn << endl;
    cout << "Largest: " << mx << endl;

    return 0;
}