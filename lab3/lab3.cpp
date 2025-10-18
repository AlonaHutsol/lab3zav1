#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double f, a = 2.5, b = 8.0, c = 0.4;
    f = (b - 2 * (1 / tan(a))) / (log(4 * c) - 1) + exp(c);

    cout << "f = " << f << endl;

    return 0;
    }


